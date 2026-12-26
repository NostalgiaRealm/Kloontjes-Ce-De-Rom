
/* ==== FUN_15c0_f160 @ 15c0:f160 ==== 
 * signature: bool __stdcall16far FUN_15c0_f160(int param_1, int param_2, int * param_3)
 * body: 15c0:f160-15c0:f1c3
 */

bool __stdcall16far FUN_15c0_f160(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  
  puVar3 = FUN_15c0_f400(param_2 != 0 || param_1 != 0,(int *)param_3,(int)((ulong)param_3 >> 0x10));
  if (puVar3 != (uint *)0x0) {
    FUN_1058_0774((long *)*(undefined4 *)((int)*(undefined4 *)puVar3 + 0x14));
    uVar2 = (undefined2)((ulong)*(undefined4 *)puVar3 >> 0x10);
    iVar1 = (int)*(undefined4 *)puVar3;
    *(int *)(iVar1 + 0x14) = param_1;
    *(int *)(iVar1 + 0x16) = param_2;
    return true;
  }
  return param_2 == 0 && param_1 == 0;
}


