using System;
using System.Collections.Generic;
using System.Linq;
using System.Text.RegularExpressions;

namespace Ex03
{
	public class Ex03
	{
		public static void Main(string[] args)
		{
			Console.Write("Digite a nota do aluno: ");
			int nota = Convert.ToInt32(Console.ReadLine());
			
			if (nota <= 5)
			{
			  Console.WriteLine("O aluno está reprovado.");
			}
			
			else if (nota <= 6)
			{
			  Console.WriteLine("O aluno estará de recuperação. \nParece que os pais dele não irão viajar nessas férias...");
			}
			
			else
			{
			  Console.WriteLine("O aluno está aprovado.");
			}
		}
	}
}