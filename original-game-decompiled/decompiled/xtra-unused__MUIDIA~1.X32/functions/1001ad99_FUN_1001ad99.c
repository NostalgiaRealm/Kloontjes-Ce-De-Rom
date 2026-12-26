
/* ==== FUN_1001ad99 @ 1001ad99 ==== 
 * signature: undefined __fastcall FUN_1001ad99(undefined4 param_1, int param_2)
 * body: 1001ad99-1001ad9b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1001ad99(undefined4 param_1,int param_2)

{
  int *in_EAX;
  
  *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


