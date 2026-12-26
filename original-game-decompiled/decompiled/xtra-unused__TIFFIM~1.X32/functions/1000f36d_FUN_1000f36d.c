
/* ==== FUN_1000f36d @ 1000f36d ==== 
 * signature: undefined __fastcall FUN_1000f36d(undefined4 param_1, char param_2)
 * body: 1000f36d-1000f36f
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1000f36d(undefined4 param_1,char param_2)

{
  char *in_EAX;
  
  *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


