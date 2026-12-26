
/* ==== FUN_0044cdc6 @ 0044cdc6 ==== 
 * signature: undefined4 __stdcall FUN_0044cdc6(int param_1, int * param_2, undefined4 * param_3)
 * body: 0044cdc6-0044ce2e
 */

undefined4 FUN_0044cdc6(int param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  piVar2 = (int *)FUN_0044eb17();
  iVar3 = FUN_0044c652(piVar2,param_1);
  uVar4 = 0xffffffff;
  if (iVar3 != 0) {
    FUN_004badce(param_2,(byte *)0x0,2,0x104);
    iVar3 = (iVar3 + -1) * 0x2a;
    puVar1 = (undefined4 *)(*piVar2 + 0x18 + iVar3);
    *param_3 = *puVar1;
    param_3[1] = puVar1[1];
    param_3[2] = puVar1[2];
    param_3[3] = puVar1[3];
    iVar3 = *piVar2 + iVar3;
    uVar4 = FUN_0044ce2f((int *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x30),param_2);
  }
  return uVar4;
}


