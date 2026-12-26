
/* ==== FUN_10002fb2 @ 10002fb2 ==== 
 * signature: undefined __fastcall FUN_10002fb2(undefined4 param_1, char param_2)
 * body: 10002fb2-10002fb3
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_10002fb2(undefined4 param_1,char param_2)

{
  char *in_EAX;
  byte *unaff_ESI;
  
  *unaff_ESI = *unaff_ESI | (byte)((uint)param_1 >> 8);
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *in_EAX = *in_EAX + param_2;
  *(undefined4 *)unaff_ESI = *(undefined4 *)unaff_ESI;
  in_EAX[-0x2eaf1000] = in_EAX[-0x2eaf1000] + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


