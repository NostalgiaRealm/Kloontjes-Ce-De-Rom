
/* ==== FUN_1000c96a @ 1000c96a ==== 
 * signature: undefined __fastcall FUN_1000c96a(undefined4 param_1, byte param_2)
 * body: 1000c96a-1000c96b
 */

/* WARNING: Instruction at (ram,0x1000c959) overlaps instruction at (ram,0x1000c958)
    */

void __fastcall FUN_1000c96a(undefined4 param_1,byte param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  byte *in_EAX;
  int *piVar4;
  char extraout_CH;
  char extraout_DL;
  char unaff_BL;
  int unaff_ESI;
  char *pcVar5;
  char *unaff_EDI;
  undefined2 in_CS;
  char cVar6;
  undefined4 in_stack_fffffff8;
  
  cVar6 = CARRY1(*in_EAX,param_2);
  *in_EAX = *in_EAX + param_2;
  pcVar5 = (char *)CONCAT22((short)((uint)in_stack_fffffff8 >> 0x10),in_CS);
  piVar4 = (int *)func_0xca1000c5(pcVar5,0xffffffc5);
  iVar2 = *piVar4;
  cVar1 = (char)*piVar4 + extraout_DL;
  *(char *)piVar4 = cVar1 + cVar6;
  *(char *)piVar4 = '\x10';
  *(char *)piVar4 = '\x10';
  if (SCARRY1((char)iVar2,extraout_DL) == SCARRY1(cVar1,cVar6)) {
    pcVar3 = (char *)((uint)piVar4 & 0xffffff01);
    *pcVar3 = *pcVar3 + (char)pcVar3;
    piVar4 = (int *)0x1;
    *(undefined4 *)(unaff_ESI + 0x10) = 0;
    *(undefined4 *)(unaff_ESI + 0x128) = 0;
  }
  else {
    *(char *)piVar4 = (char)*piVar4 + extraout_DL;
    *(char *)piVar4 = '\x10';
    *(char *)piVar4 = (char)*piVar4 + extraout_DL;
    pcVar5 = unaff_EDI + 1;
    *unaff_EDI = (char)*piVar4;
    *(char *)piVar4 = '\x10';
  }
  LOCK();
  *(char *)piVar4 = extraout_CH;
  UNLOCK();
  *piVar4 = (int)(*piVar4 + (int)piVar4);
  *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
  *(char *)piVar4 = (char)*piVar4 + (char)piVar4;
  pcVar5[0x5e] = pcVar5[0x5e] + unaff_BL;
  return;
}


