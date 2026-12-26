
/* ==== FUN_12d8_1af6 @ 12d8:1af6 ==== 
 * signature: undefined __cdecl16far FUN_12d8_1af6(void)
 * body: 12d8:1af6-12d8:1b6c
 */

void __cdecl16far FUN_12d8_1af6(void)

{
  long *plVar1;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  plVar1 = (long *)*(undefined2 *)((int)DAT_1628_2592 + 0x96);
  iVar2 = *(int *)((int)DAT_1628_2592 + 0x98);
  if (iVar2 != 0 || plVar1 != (long *)0x0) {
    FUN_11d8_0c5e(plVar1,iVar2);
    *(undefined4 *)((int)DAT_1628_2592 + 0x96) = 0;
  }
  if (DAT_1628_1092 != (long *)0x0) {
    FUN_1058_0774(DAT_1628_1092);
  }
  FUN_12e0_05de(DAT_1628_284c);
  FUN_11a0_040c(DAT_1628_108e);
  FUN_12e0_05ba();
  FUN_1608_afca();
  FUN_1068_03a2(1,(long *)&DAT_1628_2864,(uint *)&UINT_1628_1628);
  return;
}


