
/* ==== FUN_100016ca @ 100016ca ==== 
 * signature: undefined __fastcall FUN_100016ca(undefined4 param_1, byte param_2)
 * body: 100016ca-100016cb
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_100016ca(undefined4 param_1,byte param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *in_EAX;
  int *unaff_ESI;
  undefined1 *unaff_EDI;
  bool in_CF;
  
  if (in_CF) {
    *in_EAX = *in_EAX + param_2;
    if ((POPCOUNT(*in_EAX) & 1U) != 0) {
      bVar1 = *in_EAX;
      *in_EAX = *in_EAX + param_2;
      *unaff_ESI = *unaff_ESI + 0x16881000 + (uint)CARRY1(bVar1,param_2);
      *in_EAX = *in_EAX + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    *in_EAX = *in_EAX + param_2;
  }
  *unaff_EDI = (char)*unaff_ESI;
  *in_EAX = *in_EAX + param_2;
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}


