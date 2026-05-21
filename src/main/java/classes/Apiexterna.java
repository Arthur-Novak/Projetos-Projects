package classes;
import java.util.concurrent.Semaphore;

public class Apiexterna
{
    // limite de 5 conexões simultâneas
    private Semaphore conexoes = new Semaphore(5);

    public void conectar(int numRequisicao) throws InterruptedException
    {
        synchronized (this)
        {
            while (conexoes.availablePermits() == 0)
            {
                System.out.println("[API] Requisição " + numRequisicao + " aguardando vaga...");
                this.wait();
            }

            conexoes.acquire();

            System.out.println("[API] Requisição " + numRequisicao +
                    " conectou. Vagas restantes: " +
                    conexoes.availablePermits());
        }
    }

    public void desconectar(int numRequisicao)
    {
        synchronized (this)
        {
            conexoes.release();

            System.out.println("[API] Requisição " + numRequisicao +
                    " finalizou. Vagas disponíveis: " +
                    conexoes.availablePermits());

            this.notifyAll();
        }
    }
}
