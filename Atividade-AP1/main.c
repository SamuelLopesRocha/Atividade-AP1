#include <stdio.h>
#include "string_utils.h"

int main() {
    printf("=== DEMONSTRACAO STRING UTILS ===\n\n");

    /* 1. VARIÁVEIS DE TESTE */
    char texto[100] = "  exemplo de TESTE 123  ";
    char nome[100] = "vinicius silva santos";
    char iniciais[20];
    char palindromo_bom[] = "A man a plan a canal Panama";
    char anagrama1[] = "Listen";
    char anagrama2[] = "Silent";

    printf("Texto base: '%s'\n\n", texto);

    /* 2. CONTAGENS E VERIFICAÇÕES */
    printf("[CONTAGENS]\n");
    printf("Vogais em '%s': %d\n", texto, contar_vogais(texto));
    printf("Consoantes em '%s': %d\n", texto, contar_consoantes(texto));
    printf("Palavras em '%s': %d\n", texto, contar_palavras(texto));
    printf("Letras Maiusculas em '%s': %d\n", texto, contar_letras_maiusculas(texto));
    printf("Digitos em '%s': %d\n", texto, contar_digitos(texto));
    printf("Ocorrencias de 'e' em '%s': %d\n", texto, contar_ocorrencias(texto, 'e'));
    printf("Substring 'ex' em '%s': %d\n\n", texto, contar_substring(texto, "ex"));

    /* 3. CONVERSÕES E MODIFICAÇÕES */
    printf("[MODIFICACOES]\n");
    
    char mod[100] = "Programacao em C";
    converter_para_maiusculas(mod);
    printf("Para Maiusculas: %s\n", mod);

    converter_para_minusculas(mod);
    printf("Para Minusculas: %s\n", mod);

    inverter_string(mod);
    printf("Invertido: %s\n", mod);

    char espacado[100] = "   Muitos    espacos   aqui   ";
    remover_espacos_extras(espacado);
    printf("Sem espacos extras: '%s'\n", espacado);

    char subs[50] = "banana";
    substituir_caractere(subs, 'a', 'o');
    printf("Substituindo 'a' por 'o' em banana: %s\n\n", subs);

    /* 4. BUSCA DE ÍNDICES */
    printf("[BUSCA]\n");
    printf("Primeiro indice de 'n' em 'banana': %d\n", primeiro_indice("banana", 'n'));
    printf("Ultimo indice de 'n' em 'banana': %d\n\n", ultimo_indice("banana", 'n'));

    /* 5. LÓGICA COMPLEXA (PALÍNDROMO, ANAGRAMA, INICIAIS) */
    printf("[LOGICA]\n");
    printf("'%s' eh palindromo? %s\n", palindromo_bom, eh_palindromo(palindromo_bom) ? "SIM" : "NAO");
    printf("'%s' e '%s' sao anagramas? %s\n", anagrama1, anagrama2, eh_anagrama(anagrama1, anagrama2) ? "SIM" : "NAO");
    
    extrair_iniciais(iniciais, nome);
    printf("Nome: %s -> Iniciais: %s\n", nome, iniciais);

    char cap[100] = "ola mundo, teste de capitalizacao";
    capitalizar_palavras(cap);
    printf("Capitalizado: %s\n\n", cap);

    /* 6. VALIDAÇÕES ESTRITAS */
    printf("[VALIDACOES]\n");
    printf("'12345' eh numerico? %d\n", eh_numerico("12345"));
    printf("'abcDE' eh alfabetico? %d\n", eh_alfabetico("abcDE"));
    printf("'' (vazia) eh alfabetica? %d\n", eh_alfabetico(""));

    printf("\n=== FIM DA DEMONSTRACAO ===\n");

    return 0;
}