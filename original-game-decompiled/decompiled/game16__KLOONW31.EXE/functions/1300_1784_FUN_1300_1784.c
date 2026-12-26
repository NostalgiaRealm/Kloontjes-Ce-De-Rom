
/* ==== FUN_1300_1784 @ 1300:1784 ==== 
 * signature: ulong __stdcall16far FUN_1300_1784(int param_1, int param_2, uint param_3, uint param_4, int param_5)
 * body: 1300:1784-1300:17ad;1300:17b0-1300:17c2;1300:17c4-1300:17c8;1300:17ca-1300:1835
 */

ulong __stdcall16far FUN_1300_1784(int param_1,int param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  uint *puVar8;
  
  puVar8 = (uint *)&UINT_1628_1628;
  iVar1 = FUN_1268_0076(param_1,CONCAT22(param_3,param_2),param_4,param_5);
  if (iVar1 == 0) {
    if (param_4 == 0x14) {
      uVar2 = 1;
      goto LAB_1300_17a9;
    }
    if ((((param_4 - 0x14 < 0x1ec) || (2 < param_4 - 0x200)) ||
        (puVar6 = (undefined4 *)FUN_1300_0c3e(), puVar6 == (undefined4 *)0x0)) ||
       (*(char *)((int)*puVar6 + 0x11) == -1)) {
      uVar7 = FUN_1248_09bc(param_1,CONCAT22(param_3,param_2),param_4,param_5,DAT_1628_2a48);
      return uVar7;
    }
    uVar5 = (undefined2)((ulong)*puVar6 >> 0x10);
    iVar4 = (int)*puVar6;
    iVar1 = *(int *)(iVar4 + 8);
    iVar4 = *(int *)(iVar4 + 10);
    iVar3 = GETPARENT(0x1268,param_5,puVar8);
    FUN_10f8_027c((undefined4 *)(iVar4 + param_1),param_2 + iVar1,param_3,param_4,iVar3);
  }
  uVar2 = 0;
LAB_1300_17a9:
  return (ulong)uVar2;
}


