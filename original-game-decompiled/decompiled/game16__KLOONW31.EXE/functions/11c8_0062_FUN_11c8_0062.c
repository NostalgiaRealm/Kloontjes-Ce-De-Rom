
/* ==== FUN_11c8_0062 @ 11c8:0062 ==== 
 * signature: undefined __cdecl16far FUN_11c8_0062(void)
 * body: 11c8:0062-11c8:00c0
 */

void __cdecl16far FUN_11c8_0062(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 local_6;
  
  uVar5 = DAT_1628_1da4;
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1da4,(undefined4 *)0xbcbe);
  if ((1 << (*(byte *)0xbcbe & 0x1f) & 0x262U) != 0) {
    FUN_1058_078a(*(long *)0xbcbe,(long *)*(undefined4 *)0xbcc2);
  }
  uVar6 = DAT_1628_1da4;
  *(long *)0xbcba = *(long *)0xbcba + -8;
  piVar4 = (int *)*(undefined4 *)0xbcb2;
  iVar1 = *piVar4;
  iVar2 = ((int *)piVar4)[1];
  iVar3 = *(int *)0xbcba;
  *local_6 = *(undefined4 *)(iVar1 + iVar3);
  *(undefined4 *)0xbcc2 = ((undefined4 *)(iVar1 + iVar3))[1];
  return;
}


