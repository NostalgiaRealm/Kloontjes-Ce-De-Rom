
/* ==== FUN_1390_004c @ 1390:004c ==== 
 * signature: undefined __cdecl16far FUN_1390_004c(void)
 * body: 1390:004c-1390:009a
 */

void __cdecl16far FUN_1390_004c(void)

{
  undefined1 uVar1;
  uint uVar2;
  int in_DX;
  undefined4 local_6;
  
  uVar2 = FUN_1010_03a0();
  local_6 = CONCAT22(in_DX,uVar2);
  if ((*(int *)0x9efa <= in_DX) && ((*(int *)0x9efa < in_DX || (*(uint *)0x9ef8 < uVar2)))) {
    uVar1 = FUN_1070_03ac(0);
    *(long *)0x9ef8 = *(long *)0x9ef4 + local_6;
    FUN_15d0_284c();
    FUN_1070_03ac(uVar1);
  }
  return;
}


