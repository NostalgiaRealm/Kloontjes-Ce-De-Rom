
/* ==== FUN_00504d40 @ 00504d40 ==== 
 * signature: uint __cdecl FUN_00504d40(int * param_1)
 * body: 00504d40-00504dc7
 */

uint __cdecl FUN_00504d40(int *param_1)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int *local_8 [2];
  
  FUN_00506780(param_1,param_1[4],(int *)0x0);
  uVar1 = FUN_00505750(param_1,(int *)param_1[6],&DAT_00523668,(int *)local_8);
  if (uVar1 == 0) {
    FUN_00506780(param_1,param_1[4],local_8[0]);
    piVar3 = local_8[0];
    (**(code **)(*local_8[0] + 8))();
    iVar2 = FUN_00505750(param_1,(int *)param_1[6],&DAT_005236a8,(int *)local_8);
    if (iVar2 != 0) {
      return 0x80040012;
    }
    (**(code **)(*local_8[0] + 8))(local_8[0]);
    uVar1 = -(uint)(piVar3 == (int *)0x0) & 0x80040002;
  }
  return uVar1;
}


