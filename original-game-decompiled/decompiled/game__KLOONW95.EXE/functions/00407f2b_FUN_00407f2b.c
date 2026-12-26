
/* ==== FUN_00407f2b @ 00407f2b ==== 
 * signature: undefined * __stdcall FUN_00407f2b(int * param_1)
 * body: 00407f2b-00408071
 */

undefined * FUN_00407f2b(int *param_1)

{
  int *piVar1;
  int local_74 [12];
  int local_44 [8];
  uint local_24 [2];
  uint local_1c [2];
  int local_14;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined *local_8;
  
  piVar1 = param_1 + 8;
  if (*(int *)*piVar1 == 0) {
    local_e = 0;
    local_c = 0;
    local_10 = 0xffff;
    FUN_00464f6a(&local_8,&local_14);
    if ((*(byte *)(*piVar1 + 9) & 0x80) == 0) {
      FUN_00464f81(DAT_00531834,0);
    }
    else {
      FUN_004debdf(DAT_0053180e);
    }
    FUN_004dc51b((undefined2 *)local_1c);
    piVar1 = param_1 + 2;
    FUN_004de4bf((uint *)&local_10);
    FUN_004ddf49();
    FUN_004de049(2,2);
    FUN_004dd8a0(((short *)*piVar1)[1] + 2,*(short *)*piVar1 + 2);
    FUN_004dd6a9(*(short *)(*piVar1 + 6) + -2,*(short *)(*piVar1 + 4) + -2);
    FUN_004dd8a0(*(short *)(*piVar1 + 2) + 2,*(short *)(*piVar1 + 4) + -2);
    FUN_004dd6a9(((short *)*piVar1)[3] + -2,*(short *)*piVar1 + 2);
    FUN_004d6d2b((short *)*piVar1);
    FUN_004ddf49();
    FUN_004de4bf(local_1c);
    FUN_00464f81(local_8,local_14);
  }
  else {
    FUN_00407dac((int)param_1,local_24);
    FUN_00407ddd((int)param_1,local_44);
    FUN_00407e5e(param_1,local_74);
    local_8 = (undefined *)FUN_0044cab7(*(int **)*piVar1,local_74,local_24,local_44);
    FUN_00456721(local_44);
  }
  return local_8;
}


