
/* ==== FUN_00426b33 @ 00426b33 ==== 
 * signature: short __stdcall FUN_00426b33(int param_1, int param_2, undefined4 * param_3, int * param_4)
 * body: 00426b33-00426b9b
 */

short FUN_00426b33(int param_1,int param_2,undefined4 *param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    if (param_3 != (undefined4 *)0x0) {
      uVar3 = FUN_004269ca(param_1,param_2);
      *param_3 = uVar3;
    }
    if (param_4 == (int *)0x0) goto LAB_00426b8c;
    iVar2 = FUN_00426a0b(param_1,param_2);
  }
  else {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = 0;
    }
    iVar2 = 0;
    if (param_4 == (int *)0x0) goto LAB_00426b8c;
  }
  *param_4 = iVar2;
LAB_00426b8c:
  FUN_00425afb(param_1);
  return sVar1;
}


