
/* ==== FUN_15c8_6090 @ 15c8:6090 ==== 
 * signature: undefined1 __stdcall16far FUN_15c8_6090(undefined4 param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 15c8:6090-15c8:60d6;15c8:60d8-15c8:6108
 */

undefined1 __stdcall16far
FUN_15c8_6090(undefined4 param_1,int param_2,undefined2 param_3,int *param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  bool local_3;
  
  local_3 = false;
  if (*(int *)(param_2 + 0x3e) != 0 || *(int *)(param_2 + 0x3c) != 0) {
    puVar3 = FUN_1098_0000(0,(undefined4 *)*(undefined4 *)(param_2 + 0x3c));
    uVar2 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
    iVar1 = (int)*(undefined4 *)param_4;
    *(undefined2 *)(iVar1 + 0x3c) = (uint *)puVar3;
    *(undefined2 *)(iVar1 + 0x3e) = (int)((ulong)puVar3 >> 0x10);
    uVar2 = (undefined2)((ulong)*(undefined4 *)param_4 >> 0x10);
    iVar1 = (int)*(undefined4 *)param_4;
    local_3 = *(int *)(iVar1 + 0x3e) != 0 || *(int *)(iVar1 + 0x3c) != 0;
  }
  if ((local_3 == false) && (param_1._2_2_ != 0)) {
    uVar2 = FUN_15c8_5f6c(*(long *)(param_2 + 4),(int)param_1,param_1._2_2_,(int *)param_4,
                          (int)((ulong)param_4 >> 0x10));
    local_3 = SUB21(uVar2,0);
  }
  return local_3;
}


