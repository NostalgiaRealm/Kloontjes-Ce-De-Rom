
/* ==== FUN_00508490 @ 00508490 ==== 
 * signature: int __stdcall FUN_00508490(int param_1, int * param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 00508490-00508549
 */

int FUN_00508490(int param_1,int *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int *unaff_EDI;
  undefined4 *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  local_24 = (undefined4 *)FUN_00507480(param_1,param_2);
  puVar1 = (undefined4 *)FUN_005073c0(local_10,param_1,param_2);
  local_20 = *puVar1;
  local_1c = puVar1[1];
  local_18 = puVar1[2];
  local_14 = puVar1[3];
  if (param_3 == (undefined4 *)0x0) {
    param_3 = &local_20;
  }
  if (local_24 != (undefined4 *)0x0) {
    iVar2 = (**(code **)*local_24)(local_24,param_3,param_4);
    return iVar2;
  }
  iVar2 = FUN_00508550(param_1,param_2,param_3);
  if (iVar2 == 0) {
    local_24 = (undefined4 *)*param_4;
    iVar2 = (**(code **)*local_24)(local_24,&DAT_00523668,&local_24);
    if (iVar2 == 0) {
      FUN_005074e0(param_1,param_2);
      (**(code **)(*unaff_EDI + 8))(unaff_EDI);
      iVar2 = 0;
    }
  }
  return iVar2;
}


