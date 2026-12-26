
/* ==== FUN_00484f81 @ 00484f81 ==== 
 * signature: undefined __stdcall FUN_00484f81(char * param_1, short param_2)
 * body: 00484f81-00484fd9
 */

void FUN_00484f81(char *param_1,short param_2)

{
  undefined *puVar1;
  uint uVar2;
  int *piVar3;
  
  puVar1 = (undefined *)FUN_0044eb11();
  if (puVar1 != (undefined *)0x0) {
    uVar2 = FUN_00505200((int)puVar1);
    if (uVar2 == 0) {
      FUN_00505340((int)puVar1,param_1,1);
    }
    FUN_005055d0(puVar1);
    piVar3 = (int *)FUN_00505880((int)puVar1);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x28))(piVar3,param_1,1,FUN_00484f23,(int)param_2);
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  return;
}


