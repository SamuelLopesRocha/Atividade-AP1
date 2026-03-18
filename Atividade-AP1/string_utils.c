#include "string_utils.h"
#include <string.h>

/* Funções auxiliares */

int eh_letra(char c){
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

int eh_separador(char c) {
    return c == ' ' || c == '\n' || c == '\t';
}

int eh_vogal(char c){
    if(c >= 'A' && c <= 'Z') c += 32;
    return c=='a'||c=='e'||c=='i'||c=='o'||c=='u';
}

char para_minusculo(char c){
    if(c >= 'A' && c <= 'Z') return c + 32;
    return c;
}

char para_maiusculo(char c){
    if(c >= 'a' && c <= 'z') return c - 32;
    return c;
}

/* ======================= */

int contar_vogais(const char *str){
    int c=0;
    for(int i=0; str[i]; i++)
        if(eh_vogal(str[i]))
            c++;
    return c;
}

int contar_consoantes(const char *str){
    int c=0;
    for(int i=0; str[i]; i++){
        if(eh_letra(str[i]) && !eh_vogal(str[i]))
            c++;
    }
    return c;
}

int contar_palavras(const char *str){
    int c=0, dentro=0;

    for(int i=0; str[i]; i++){
        if(str[i] != ' ' && str[i] != '\n' && str[i] != '\t'){
            if(!dentro){
                c++;
                dentro=1;
            }
        }else{
            dentro=0;
        }
    }
    return c;
}

int contar_letras_maiusculas(const char *str){
    int c=0;
    for(int i=0; str[i]; i++)
        if(str[i] >= 'A' && str[i] <= 'Z')
            c++;
    return c;
}

int eh_palindromo(const char *str){
    int i=0;
    int j=strlen(str)-1;

    while(i<j){

        while(i<j && !eh_letra(str[i])) i++;
        while(i<j && !eh_letra(str[j])) j--;

        if(para_minusculo(str[i]) != para_minusculo(str[j]))
            return 0;

        i++;
        j--;
    }

    return 1;
}

int contar_ocorrencias(const char *str,char c){
    int cont=0;
    for(int i=0;str[i];i++)
        if(str[i]==c)
            cont++;
    return cont;
}

int contar_substring(const char *texto,const char *busca){

    int cont=0;
    int lt=strlen(texto);
    int lb=strlen(busca);

    if(lb==0) return 0;

    for(int i=0;i<=lt-lb;i++){
        int igual = 1;

        for(int j=0;j<lb;j++){
            if(texto[i+j] != busca[j]){
                igual = 0;
                break;
            }
        }

        if(igual){
            cont++;
            i += lb - 1;
        }
    }

    return cont;
}

void converter_para_maiusculas(char *str){
    for(int i=0;str[i];i++)
        str[i]=para_maiusculo(str[i]);
}

void converter_para_minusculas(char *str){
    for(int i=0;str[i];i++)
        str[i]=para_minusculo(str[i]);
}

void inverter_string(char *str){
    int i=0;
    int j=strlen(str)-1;

    while(i<j){
        char tmp=str[i];
        str[i]=str[j];
        str[j]=tmp;
        i++;
        j--;
    }
}

void remover_espacos_extras(char *str){

    int i=0,j=0,esp=0;

    // verifica se só tem espaços
    int so_espaco = 1;
    for(int k=0; str[k]; k++){
        if(str[k] != ' '){
            so_espaco = 0;
            break;
        }
    }

    // CORREÇÃO: agora vira string vazia
    if(so_espaco){
        str[0] = '\0';
        return;
    }

    // remove espaços iniciais
    while(str[i]==' ') i++;

    for(;str[i];i++){

        if(str[i]==' '){
            if(!esp){
                str[j++]=' ';
                esp=1;
            }
        }else{
            str[j++]=str[i];
            esp=0;
        }
    }

    // remove espaço final
    if(j>0 && str[j-1]==' ')
        j--;

    str[j]='\0';
}

void substituir_caractere(char *str,char antigo,char novo){
    for(int i=0;str[i];i++)
        if(str[i]==antigo)
            str[i]=novo;
}

int primeiro_indice(const char *str,char c){
    for(int i=0;str[i];i++)
        if(str[i]==c)
            return i;
    return -1;
}

int ultimo_indice(const char *str,char c){
    int pos=-1;
    for(int i=0;str[i];i++)
        if(str[i]==c)
            pos=i;
    return pos;
}

void extrair_iniciais(char *destino, const char *nome) {
    int j = 0;
    int nova = 1;

    for(int i = 0; nome[i]; i++) {
        
        if(eh_letra(nome[i]) && nova) {
            destino[j++] = para_maiusculo(nome[i]);
            nova = 0;
        }

        /* Usando a nova função para reconhecer qualquer tipo de espaçamento */
        if(eh_separador(nome[i])) {
            nova = 1;
        }
    }

    destino[j] = '\0';
}

int eh_anagrama(const char *a,const char *b){

    int cont[26]={0};

    for(int i=0;a[i];i++)
        if(eh_letra(a[i]))
            cont[para_minusculo(a[i])-'a']++;

    for(int i=0;b[i];i++)
        if(eh_letra(b[i]))
            cont[para_minusculo(b[i])-'a']--;

    for(int i=0;i<26;i++)
        if(cont[i]!=0)
            return 0;

    return 1;
}

int contar_digitos(const char *str){
    int c=0;
    for(int i=0;str[i];i++)
        if(str[i]>='0' && str[i]<='9')
            c++;
    return c;
}

// CORREÇÃO AQUI
int eh_alfabetico(const char *str){

    if(str[0] == '\0') return 0;

    for(int i=0;str[i];i++)
        if(!eh_letra(str[i]))
            return 0;

    return 1;
}

// CORREÇÃO AQUI
int eh_numerico(const char *str){

    if(str[0] == '\0') return 0;

    for(int i=0;str[i];i++)
        if(!(str[i]>='0' && str[i]<='9'))
            return 0;

    return 1;
}

void capitalizar_palavras(char *str) {
    int nova = 1;

    for(int i = 0; str[i]; i++) {

        if(nova && eh_letra(str[i])) {
            str[i] = para_maiusculo(str[i]);
            nova = 0;
        } else {
            str[i] = para_minusculo(str[i]);
        }

        /* Usando a nova função para reconhecer qualquer tipo de espaçamento */
        if(eh_separador(str[i])) {
            nova = 1;
        }
    }
}