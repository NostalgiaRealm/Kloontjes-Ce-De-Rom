
/* ==== FUN_004e8ef5 @ 004e8ef5 ==== 
 * signature: undefined4 __stdcall FUN_004e8ef5(undefined4 param_1)
 * body: 004e8ef5-004e8f75
 */

undefined4 FUN_004e8ef5(undefined4 param_1)

{
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined3 extraout_var;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int local_2c [10];
  
  piVar3 = (int *)FUN_0041701e(param_1);
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  bVar1 = FUN_0041717c(param_1,6);
  if (CONCAT31(extraout_var,bVar1) != 0) {
    cVar2 = FUN_00414b16(piVar3);
    if (cVar2 == '\0') {
      puVar4 = (undefined4 *)FUN_0041422f((short)param_1);
      FUN_00421a96(local_2c,*puVar4,(int)*(short *)(puVar4 + 2));
      iVar5 = FUN_00422069(local_2c,0x6564694d,piVar3[1]);
      if ((iVar5 == -1) || (uVar6 = FUN_004222e3(local_2c,iVar5), uVar6 == 0)) {
        return 0;
      }
    }
    return 1;
  }
  return 0;
}


