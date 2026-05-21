package classes;



public class Simulação
{
    public static void main(String[] args)
    {
        Apiexterna api = new Apiexterna();

        for (int i = 0; i < 20; i++)
        {
            Thread.ofPlatform().start(new Requisição(api, i));
        }
    }
}