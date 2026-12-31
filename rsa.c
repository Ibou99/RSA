#include<stdio.h>
#include<stdlib.h>
#include<math.h>

long long puissanceModulaire( long long base, long long exposant, long long modulo)
{
   long long resultat= 1;
  
   while (exposant>0)
{
 if (exposant % 2 ==1)
{
resultat = resultat*base % modulo;
}
 base= base*base % modulo;
exposant= exposant/2;
}
  return resultat;
}

int pgcd (int a, int b)
{
 int reste;
 while(b!=0)
{
 reste= a % b;
 a=b;
 b= reste;
}
return a;
}

int  euclide (int e, int phi)
{
  int q,r;
  int r0,x0,t0,t1;
r0= phi;
r= e;
t0=0;
t1= 1;
  while (r!=0)
{
    q= r0/r;

 int temp= r;
 r= r0 - q * r;
 r0= temp;

temp= t1;
t1= t0 -q * t1;
t0= temp;
}
if (r0!= 1)
 return -1;
if (t0<0)
 t0+= phi;

return t0;
} 

int main ()
{
int p=61;
int q= 53;
int e;
int n, phi,d;
long long message;
long long chiffre;
long long messagedechiffre;
n= p*q;
phi= (p-1)*(q-1);
printf("Choisir une clé publique");
scanf("%d",&e);
do
{
printf("Choisir une clé publique");
scanf("%d",&e);
if ((e<=1)||(e>=phi)|| pgcd(phi,e)!=1)
  printf("Valeu invalide,Recommencer");
}while ((e<=1 || e>= phi) || pgcd ( phi,e)!=1);
printf ("cle publique %d", e); 
printf("%lld\n", puissanceModulaire(3,4,5));
printf("%d\n",n);
printf("%d\n", phi);
printf("pgcd=%d\n", pgcd(3120,17));
d= euclide (e, phi);
printf("clé privée %d", d);
printf("Entrez un message à chiffrer");
scanf ("%lld",&message);
chiffre= puissanceModulaire(message, e, n);
messagedechiffre= puissanceModulaire(chiffre, d,n);
printf("Le message chiffré est %lld",chiffre);
printf("Le message déchiffré est %lld", messagedechiffre);

return 0;
}
 
