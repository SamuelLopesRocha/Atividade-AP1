#include <stdio.h>
#include <assert.h>
#include <string.h>
#include "string_utils.h"

/* ================================================= */
/* CONTAR VOGAIS */
/* ================================================= */

void test_contar_vogais() {

    assert(contar_vogais("") == 0);
    assert(contar_vogais("a") == 1);
    assert(contar_vogais("abc") == 1);
    assert(contar_vogais("AEIOU") == 5);
    assert(contar_vogais("xyz") == 0);
    assert(contar_vogais("Casa") == 2);
    assert(contar_vogais("Programacao") == 5);
    assert(contar_vogais("HELLO") == 2);
    assert(contar_vogais("12345") == 0);
    assert(contar_vogais("a e i o u") == 5);
}

/* ================================================= */
/* CONTAR CONSOANTES */
/* ================================================= */

void test_contar_consoantes() {

    assert(contar_consoantes("") == 0);
    assert(contar_consoantes("abc") == 2);
    assert(contar_consoantes("aeiou") == 0);
    assert(contar_consoantes("xyz") == 3);
    assert(contar_consoantes("Casa") == 2);
    assert(contar_consoantes("HELLO") == 3);
    assert(contar_consoantes("123abc") == 2);
    assert(contar_consoantes("programacao") == 6);
    assert(contar_consoantes("A B C") == 2);
    assert(contar_consoantes("!!!") == 0);
}

/* ================================================= */
/* CONTAR PALAVRAS */
/* ================================================= */

void test_contar_palavras() {

    assert(contar_palavras("") == 0);
    assert(contar_palavras("ola") == 1);
    assert(contar_palavras("ola mundo") == 2);
    assert(contar_palavras("ola mundo") == 2);
    assert(contar_palavras(" ola mundo ") == 2);
    assert(contar_palavras("um dois tres") == 3);
    assert(contar_palavras("a b c d") == 4);
    assert(contar_palavras("palavra") == 1);
    assert(contar_palavras("linha1\nlinha2") == 2);
    assert(contar_palavras("a\tb\tc") == 3);
}

/* ================================================= */
/* LETRAS MAIUSCULAS */
/* ================================================= */

void test_maiusculas() {

    assert(contar_letras_maiusculas("") == 0);
    assert(contar_letras_maiusculas("abc") == 0);
    assert(contar_letras_maiusculas("ABC") == 3);
    assert(contar_letras_maiusculas("AbC") == 2);
    assert(contar_letras_maiusculas("Hello World") == 2);
    assert(contar_letras_maiusculas("123ABC") == 3);
    assert(contar_letras_maiusculas("programacao") == 0);
    assert(contar_letras_maiusculas("TESTE") == 5);
    assert(contar_letras_maiusculas("JavaScript") == 2);
    assert(contar_letras_maiusculas("!@#A") == 1);
}

/* ================================================= */
/* PALINDROMO */
/* ================================================= */

void test_palindromo() {

    assert(eh_palindromo("ovo") == 1);
    assert(eh_palindromo("arara") == 1);
    assert(eh_palindromo("casa") == 0);
    assert(eh_palindromo("Ame a ema") == 1);
    assert(eh_palindromo("Socorram me subi no onibus em Marrocos") == 1);
    assert(eh_palindromo("abcba") == 1);
    assert(eh_palindromo("abcd") == 0);
    assert(eh_palindromo("") == 1);
    assert(eh_palindromo("a") == 1);
    assert(eh_palindromo("Roma me tem amor") == 1);
}

/* ================================================= */
/* OCORRENCIAS */
/* ================================================= */

void test_ocorrencias() {

    assert(contar_ocorrencias("banana",'a') == 3);
    assert(contar_ocorrencias("banana",'b') == 1);
    assert(contar_ocorrencias("banana",'x') == 0);
    assert(contar_ocorrencias("",'a') == 0);
    assert(contar_ocorrencias("aaaaa",'a') == 5);
    assert(contar_ocorrencias("Casa",'a') == 2);
    assert(contar_ocorrencias("Hello",'l') == 2);
    assert(contar_ocorrencias("123123",'1') == 2);
    assert(contar_ocorrencias("test",'t') == 2);
    assert(contar_ocorrencias("ABC",'a') == 0);
}

/* ================================================= */
/* CONTAR SUBSTRING */
/* ================================================= */

void test_substring() {

    assert(contar_substring("banana","na") == 2);
    assert(contar_substring("aaaa","aa") == 2);
    assert(contar_substring("abcabcabc","abc") == 3);
    assert(contar_substring("hello world","world") == 1);
    assert(contar_substring("teste","x") == 0);
    assert(contar_substring("ababab","ab") == 3);
    assert(contar_substring("aaaaa","aaa") == 1);
    assert(contar_substring("casa casa","casa") == 2);
    assert(contar_substring("programacao","pro") == 1);
    assert(contar_substring("abcdef","gh") == 0);
}

/* ================================================= */
/* INVERTER STRING */
/* ================================================= */

void test_inverter() {

    char s1[50]="abc"; inverter_string(s1); assert(strcmp(s1,"cba")==0);
    char s2[50]="hello"; inverter_string(s2); assert(strcmp(s2,"olleh")==0);
    char s3[50]="a"; inverter_string(s3); assert(strcmp(s3,"a")==0);
    char s4[50]=""; inverter_string(s4); assert(strcmp(s4,"")==0);
    char s5[50]="12345"; inverter_string(s5); assert(strcmp(s5,"54321")==0);
    char s6[50]="ab"; inverter_string(s6); assert(strcmp(s6,"ba")==0);
    char s7[50]="teste"; inverter_string(s7); assert(strcmp(s7,"etset")==0);
    char s8[50]="programa"; inverter_string(s8); assert(strcmp(s8,"amargorp")==0);
    char s9[50]="xyz"; inverter_string(s9); assert(strcmp(s9,"zyx")==0);
    char s10[50]="abcd"; inverter_string(s10); assert(strcmp(s10,"dcba")==0);
}

/* ================================================= */
/* REMOVER ESPAÇOS */
/* ================================================= */

void test_remover_espacos(){

    char s1[50]=" ola mundo "; remover_espacos_extras(s1); assert(strcmp(s1,"ola mundo")==0);
    char s2[50]="ola mundo"; remover_espacos_extras(s2); assert(strcmp(s2,"ola mundo")==0);
    char s3[50]="ola mundo"; remover_espacos_extras(s3); assert(strcmp(s3,"ola mundo")==0);
    char s4[50]=" teste"; remover_espacos_extras(s4); assert(strcmp(s4,"teste")==0);
    char s5[50]="teste "; remover_espacos_extras(s5); assert(strcmp(s5,"teste")==0);
    char s6[50]="a b c"; remover_espacos_extras(s6); assert(strcmp(s6,"a b c")==0);
    char s7[50]=""; remover_espacos_extras(s7); assert(strcmp(s7,"")==0);
    char s8[50]=" "; remover_espacos_extras(s8); assert(strcmp(s8,"")==0);
    char s9[50]="java c"; remover_espacos_extras(s9); assert(strcmp(s9,"java c")==0);
    char s10[50]="a b"; remover_espacos_extras(s10); assert(strcmp(s10,"a b")==0);
}

/* ================================================= */
/* ANAGRAMA */
/* ================================================= */

void test_anagrama(){

    assert(eh_anagrama("amor","roma")==1);
    assert(eh_anagrama("listen","silent")==1);
    assert(eh_anagrama("abc","cab")==1);
    assert(eh_anagrama("abc","abcd")==0);
    assert(eh_anagrama("hello","world")==0);
    assert(eh_anagrama("roma","amor")==1);
    assert(eh_anagrama("teste","sete")==0);
    assert(eh_anagrama("anagrama","amaragan")==1);
    assert(eh_anagrama("abc","def")==0);
    assert(eh_anagrama("rat","tar")==1);
}

/* ================================================= */
/* DIGITOS */
/* ================================================= */

void test_digitos(){

    assert(contar_digitos("123")==3);
    assert(contar_digitos("abc")==0);
    assert(contar_digitos("a1b2c3")==3);
    assert(contar_digitos("000")==3);
    assert(contar_digitos("abc123")==3);
    assert(contar_digitos("")==0);
    assert(contar_digitos("1a2b3c4")==4);
    assert(contar_digitos("9")==1);
    assert(contar_digitos("teste1")==1);
    assert(contar_digitos("123abc456")==6);
}

/* ================================================= */
/* MAIÚSCULAS */
/* ================================================= */

void test_maiusculas_conv(){

    char s1[50]="abc"; converter_para_maiusculas(s1); assert(strcmp(s1,"ABC")==0);
    char s2[50]="Hello"; converter_para_maiusculas(s2); assert(strcmp(s2,"HELLO")==0);
    char s3[50]="123abc"; converter_para_maiusculas(s3); assert(strcmp(s3,"123ABC")==0);
    char s4[50]="teste"; converter_para_maiusculas(s4); assert(strcmp(s4,"TESTE")==0);
    char s5[50]="ABC"; converter_para_maiusculas(s5); assert(strcmp(s5,"ABC")==0);
    char s6[50]="aBcD"; converter_para_maiusculas(s6); assert(strcmp(s6,"ABCD")==0);
    char s7[50]=""; converter_para_maiusculas(s7); assert(strcmp(s7,"")==0);
    char s8[50]="ola mundo"; converter_para_maiusculas(s8); assert(strcmp(s8,"OLA MUNDO")==0);
    char s9[50]="java"; converter_para_maiusculas(s9); assert(strcmp(s9,"JAVA")==0);
    char s10[50]="c123"; converter_para_maiusculas(s10); assert(strcmp(s10,"C123")==0);
}

/* ================================================= */
/* MINÚSCULAS */
/* ================================================= */

void test_minusculas(){

    char s1[50]="ABC"; converter_para_minusculas(s1); assert(strcmp(s1,"abc")==0);
    char s2[50]="HELLO"; converter_para_minusculas(s2); assert(strcmp(s2,"hello")==0);
    char s3[50]="123ABC"; converter_para_minusculas(s3); assert(strcmp(s3,"123abc")==0);
    char s4[50]="TESTE"; converter_para_minusculas(s4); assert(strcmp(s4,"teste")==0);
    char s5[50]="abc"; converter_para_minusculas(s5); assert(strcmp(s5,"abc")==0);
    char s6[50]="AbCd"; converter_para_minusculas(s6); assert(strcmp(s6,"abcd")==0);
    char s7[50]=""; converter_para_minusculas(s7); assert(strcmp(s7,"")==0);
    char s8[50]="OLA MUNDO"; converter_para_minusculas(s8); assert(strcmp(s8,"ola mundo")==0);
    char s9[50]="JAVA"; converter_para_minusculas(s9); assert(strcmp(s9,"java")==0);
    char s10[50]="C123"; converter_para_minusculas(s10); assert(strcmp(s10,"c123")==0);
}

/* ================================================= */
/* SUBSTITUIR */
/* ================================================= */

void test_substituir(){

    char s1[50]="banana"; substituir_caractere(s1,'a','o'); assert(strcmp(s1,"bonono")==0);
    char s2[50]="teste"; substituir_caractere(s2,'e','i'); assert(strcmp(s2,"tisti")==0);
    char s3[50]="abc"; substituir_caractere(s3,'x','y'); assert(strcmp(s3,"abc")==0);
    char s4[50]="aaaa"; substituir_caractere(s4,'a','b'); assert(strcmp(s4,"bbbb")==0);
    char s5[50]="hello"; substituir_caractere(s5,'l','x'); assert(strcmp(s5,"hexxo")==0);
    char s6[50]=""; substituir_caractere(s6,'a','b'); assert(strcmp(s6,"")==0);
    char s7[50]="1231"; substituir_caractere(s7,'1','9'); assert(strcmp(s7,"9239")==0);
    char s8[50]="casa"; substituir_caractere(s8,'a','e'); assert(strcmp(s8,"cese")==0);
    char s9[50]="java"; substituir_caractere(s9,'j','J'); assert(strcmp(s9,"Java")==0);
    char s10[50]="abc"; substituir_caractere(s10,'c','d'); assert(strcmp(s10,"abd")==0);
}

/* ================================================= */
/* INICIAIS */
/* ================================================= */

void test_iniciais(){

    char d[10];

    extrair_iniciais(d,"Maria Silva"); assert(strcmp(d,"MS")==0);
    extrair_iniciais(d,"Joao da Silva"); assert(strcmp(d,"JDS")==0);
    extrair_iniciais(d,"Ana"); assert(strcmp(d,"A")==0);
    extrair_iniciais(d,"Pedro Paulo Souza"); assert(strcmp(d,"PPS")==0);
    extrair_iniciais(d,"Carlos Alberto"); assert(strcmp(d,"CA")==0);
    extrair_iniciais(d,"Luiz Inacio Lula"); assert(strcmp(d,"LIL")==0);
    extrair_iniciais(d,"Maria"); assert(strcmp(d,"M")==0);
    extrair_iniciais(d,"Jose da Costa"); assert(strcmp(d,"JDC")==0);
    extrair_iniciais(d,"Ana Beatriz Costa"); assert(strcmp(d,"ABC")==0);
    extrair_iniciais(d,"Paulo Roberto"); assert(strcmp(d,"PR")==0);
}

/* ================================================= */
/* VALIDAÇÕES + CAPITALIZAR */
/* ================================================= */

void test_validacoes(){

    assert(eh_alfabetico("abc")==1);
    assert(eh_alfabetico("ABC")==1);
    assert(eh_alfabetico("abc123")==0);
    assert(eh_alfabetico("123")==0);
    assert(eh_alfabetico("hello")==1);
    assert(eh_alfabetico("ola mundo")==0);
    assert(eh_alfabetico("")==0); 
    assert(eh_alfabetico("Java")==1);
    assert(eh_alfabetico("C99")==0);
    assert(eh_alfabetico("teste!")==0);

    assert(eh_numerico("123")==1);
    assert(eh_numerico("00123")==1);
    assert(eh_numerico("abc")==0);
    assert(eh_numerico("123abc")==0);
    assert(eh_numerico("")==0); 
    assert(eh_numerico("9")==1);
    assert(eh_numerico("12 3")==0);
    assert(eh_numerico("000")==1);
    assert(eh_numerico("a1")==0);
    assert(eh_numerico("4567")==1);
}

void test_capitalizar(){

    char s1[50]="ola mundo"; capitalizar_palavras(s1); assert(strcmp(s1,"Ola Mundo")==0);
    char s2[50]="java programming"; capitalizar_palavras(s2); assert(strcmp(s2,"Java Programming")==0);
    char s3[50]="hello world"; capitalizar_palavras(s3); assert(strcmp(s3,"Hello World")==0);
    char s4[50]="a b c"; capitalizar_palavras(s4); assert(strcmp(s4,"A B C")==0);
    char s5[50]="teste"; capitalizar_palavras(s5); assert(strcmp(s5,"Teste")==0);
    char s6[50]="programacao em c"; capitalizar_palavras(s6); assert(strcmp(s6,"Programacao Em C")==0);
    char s7[50]=""; capitalizar_palavras(s7); assert(strcmp(s7,"")==0);
    char s8[50]="abc def ghi"; capitalizar_palavras(s8); assert(strcmp(s8,"Abc Def Ghi")==0);
    char s9[50]="open ai"; capitalizar_palavras(s9); assert(strcmp(s9,"Open Ai")==0);
    char s10[50]="estrutura de dados"; capitalizar_palavras(s10); assert(strcmp(s10,"Estrutura De Dados")==0);
}


/* ================================================= */
/* ÍNDICES */
/* ================================================= */

void test_indices(){

    assert(primeiro_indice("banana",'a') == 1);
    assert(primeiro_indice("banana",'b') == 0);
    assert(primeiro_indice("banana",'n') == 2);
    assert(primeiro_indice("banana",'x') == -1);
    assert(primeiro_indice("",'a') == -1);
    assert(primeiro_indice("abc",'c') == 2);
    assert(primeiro_indice("hello",'l') == 2);
    assert(primeiro_indice("aaaa",'a') == 0);
    assert(primeiro_indice("teste",'t') == 0);
    assert(primeiro_indice("xyz",'z') == 2);

    assert(ultimo_indice("banana",'a') == 5);
    assert(ultimo_indice("banana",'b') == 0);
    assert(ultimo_indice("banana",'n') == 4);
    assert(ultimo_indice("banana",'x') == -1);
    assert(ultimo_indice("",'a') == -1);
    assert(ultimo_indice("abc",'c') == 2);
    assert(ultimo_indice("hello",'l') == 3);
    assert(ultimo_indice("aaaa",'a') == 3);
    assert(ultimo_indice("teste",'t') == 3);
    assert(ultimo_indice("xyz",'z') == 2);
}




/* ================================================= */
/* MAIN */
/* ================================================= */

int main(){

    printf("Rodando testes...\n");

    test_contar_vogais();
    test_contar_consoantes();
    test_contar_palavras();
    test_maiusculas();
    test_palindromo();
    test_ocorrencias();
    test_substring();
    test_inverter();
    test_remover_espacos();
    test_anagrama();
    test_digitos();
    test_maiusculas_conv();
    test_minusculas();
    test_substituir();
    test_indices();
    test_iniciais();
    test_validacoes();
    test_capitalizar();

    printf("Todos os testes passaram\n");

    return 0;
}