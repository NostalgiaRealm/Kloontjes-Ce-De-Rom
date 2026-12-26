
/* ==== FUN_1001053a @ 1001053a ==== 
 * signature: undefined __fastcall FUN_1001053a(undefined4 param_1, char param_2)
 * body: 1001053a-1001053b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1001053a(undefined4 param_1,char param_2)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


