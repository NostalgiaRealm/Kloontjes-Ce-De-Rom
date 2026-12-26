
/* ==== FUN_1208_0d00 @ 1208:0d00 ==== 
 * signature: long * __stdcall16far FUN_1208_0d00(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 1208:0d00-1208:0dd3
 */

long * __stdcall16far FUN_1208_0d00(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  long *plVar2;
  int in_DX;
  int iVar3;
  undefined2 uVar4;
  ulong *puVar5;
  int *piVar6;
  undefined4 local_6;
  
  plVar2 = (long *)FUN_1138_03ec();
  local_6 = (long *)CONCAT22(in_DX,plVar2);
  if (in_DX != 0 || plVar2 != (long *)0x0) {
    uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar3 = (int)*local_6;
    *(undefined4 *)(iVar3 + 6) = param_2;
    *(undefined4 *)(iVar3 + 10) = param_3;
    *(undefined2 *)((int)*local_6 + 0x20) = 1;
    *(undefined2 *)((int)*local_6 + 0x24) = 1;
    FUN_10b0_0b1e((long *)*(undefined4 *)((int)*local_6 + 0x2a));
    puVar5 = FUN_1200_008a(1);
    uVar4 = (undefined2)((ulong)*local_6 >> 0x10);
    iVar3 = (int)*local_6;
    *(undefined2 *)(iVar3 + 0x2a) = (ulong *)puVar5;
    *(undefined2 *)(iVar3 + 0x2c) = (int)((ulong)puVar5 >> 0x10);
    FUN_1080_0ca6((uint *)CONCAT22((int)((ulong)*local_6 >> 0x10),(uint *)((int)*local_6 + 4)),
                  param_3._2_2_ - param_2._2_2_,1);
    if (param_1 != 0) {
      puVar1 = (undefined2 *)*local_6;
      uVar4 = (undefined2)((ulong)puVar1 >> 0x10);
      piVar6 = FUN_1080_0870((long)(int)((undefined2 *)puVar1)[2] *
                             (long)((int)param_3 - (int)param_2));
      *puVar1 = (int *)piVar6;
      ((undefined2 *)puVar1)[1] = (int)((ulong)piVar6 >> 0x10);
      if (*(long *)*local_6 == 0) {
        FUN_1080_090a(local_6);
        local_6 = (long *)0x0;
      }
    }
  }
  return local_6;
}


