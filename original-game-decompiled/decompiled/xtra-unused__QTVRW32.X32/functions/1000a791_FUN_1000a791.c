
/* ==== FUN_1000a791 @ 1000a791 ==== 
 * signature: undefined __fastcall FUN_1000a791(undefined4 param_1, char param_2)
 * body: 1000a791-1000a793
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_1000a791(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  char *in_EAX;
  char *pcVar2;
  int unaff_ESI;
  
  *in_EAX = *in_EAX + param_2;
  LOCK();
  uVar1 = *(undefined1 *)(unaff_ESI + -0x594fefff);
  *(undefined1 *)(unaff_ESI + -0x594fefff) = (char)((uint)in_EAX >> 8);
  pcVar2 = (char *)CONCAT22((short)((uint)in_EAX >> 0x10),CONCAT11(uVar1,(char)in_EAX));
  UNLOCK();
  *pcVar2 = *pcVar2 + param_2;
  *(char *)(unaff_ESI + -0x587eefff) = *(char *)(unaff_ESI + -0x587eefff) << 1;
  *pcVar2 = *pcVar2 + param_2;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


