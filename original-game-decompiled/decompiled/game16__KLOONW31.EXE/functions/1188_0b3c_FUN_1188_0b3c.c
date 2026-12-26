
/* ==== FUN_1188_0b3c @ 1188:0b3c ==== 
 * signature: undefined2 __stdcall16far FUN_1188_0b3c(undefined4 * param_1, undefined2 param_2, uint * param_3)
 * body: 1188:0b3c-1188:0b93
 */

undefined2 __stdcall16far FUN_1188_0b3c(undefined4 *param_1,undefined2 param_2,uint *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  long lVar3;
  
  uVar1 = 0;
  uVar2 = (undefined2)((ulong)param_3 >> 0x10);
  if (*(long *)param_3 != 0) {
    FUN_1600_de92((int *)(uint *)param_3,uVar2);
    lVar3 = FUN_1170_01d4((undefined4 *)CONCAT22(param_2,param_1),
                          (undefined4 *)*(undefined4 **)param_3,
                          (int)((ulong)*(undefined4 **)param_3 >> 0x10));
    if (lVar3 == 0) {
      uVar1 = DAT_1628_11b2;
    }
    FUN_1600_de68((uint *)param_3,uVar2);
    if ((long)param_1[2] < 1) {
      FUN_1600_debc((undefined4 *)param_3);
    }
  }
  return uVar1;
}


