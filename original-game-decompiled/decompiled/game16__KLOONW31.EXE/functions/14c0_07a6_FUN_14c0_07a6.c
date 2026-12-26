
/* ==== FUN_14c0_07a6 @ 14c0:07a6 ==== 
 * signature: undefined __stdcall16far FUN_14c0_07a6(undefined4 * param_1, int param_2, undefined4 param_3, int param_4)
 * body: 14c0:07a6-14c0:08c9
 */

void __stdcall16far FUN_14c0_07a6(undefined4 *param_1,int param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  undefined4 *puVar5;
  undefined4 local_e;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1510_079e((long *)*(undefined4 *)((int)*param_1 + 4));
    *(undefined4 *)((int)*param_1 + 4) = 0;
    uVar3 = (undefined2)((ulong)*param_1 >> 0x10);
    iVar2 = (int)*param_1;
    *(undefined2 *)(iVar2 + 0x12) = 0;
    *(undefined2 *)(iVar2 + 0x10) = 0;
    lVar4 = FUN_11b8_0c4a(0,(undefined4 *)CONCAT22(param_2,param_1));
    iVar2 = (int)((ulong)lVar4 >> 0x10);
    if ((-1 < lVar4) && ((iVar2 != 0 || ((int)lVar4 != 0)))) {
      puVar1 = FUN_11a8_00a8(0,(undefined4 *)CONCAT22(param_2,param_1));
      if (iVar2 != 0 || puVar1 != (uint *)0x0) {
        lVar4 = FUN_1610_1830((uint)param_3);
        FUN_1510_001a(*(char *)((int)DAT_1628_2592 + 0x4f),lVar4);
        if ((param_4 == 1) && (*(char *)((int)DAT_1628_2592 + 0x4f) == '\0')) {
          param_4 = 4;
        }
        puVar5 = FUN_1510_0368(CONCAT22((uint)param_3 | param_3._2_2_ >> 0xf,param_3._2_2_),param_4,
                               (uint *)CONCAT22(iVar2,puVar1),lVar4);
        FUN_1058_0774((long *)CONCAT22(iVar2,puVar1));
        local_e = FUN_1510_0816((long)puVar5);
        *(undefined4 *)((int)*param_1 + 4) = puVar5;
        *(undefined4 *)((int)*param_1 + 0x10) = local_e;
      }
    }
  }
  return;
}


