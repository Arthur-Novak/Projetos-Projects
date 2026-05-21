package classes;

import java.security.SecureRandom;
import java.util.Random;

public class Requisição implements Runnable
{
    private Random rnd = new SecureRandom();

    private Apiexterna api;
    private int numRequisicao;

    public Requisição(Apiexterna api, int numRequisicao)
    {
        this.api = api;
        this.numRequisicao = numRequisicao;
    }

    @Override
    public void run()
    {
        while (true)
        {
            try
            {
                api.conectar(numRequisicao);

                fazerRequisicao();

                api.desconectar(numRequisicao);

                Thread.sleep(rnd.nextLong(2000));

            } catch (InterruptedException e)
            {
                throw new RuntimeException(e);
            }
        }
    }

    private void fazerRequisicao()
    {
        try
        {
            System.out.println("[REQUISIÇÃO " + numRequisicao + "] usando API...");

            Thread.sleep(rnd.nextLong(3000));

        } catch (InterruptedException e)
        {
            throw new RuntimeException(e);
        }
    }
}
