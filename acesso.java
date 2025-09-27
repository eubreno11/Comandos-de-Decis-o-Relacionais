import java.util.*;

public class acesso {
    public static void main(String[] args) {
      Scanner scanner = new Scanner(System.in);
    
    System.out.print("Digite o código: ");
    String codigo = scanner.nextLine();
    
    if (codigo.equals("Admin123"))
    {
      System.out.print("✅ Bem-vindo, administrador!");
    }
    
    else if (codigo.equals("User123"))
    {
      System.out.print("✅ Bem-vindo, usuário!");
    }
    
    else
    {
      System.out.print("❌ O código digitado é incorreto.");
    }
  }
}