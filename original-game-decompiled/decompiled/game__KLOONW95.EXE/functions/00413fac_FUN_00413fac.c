
/* ==== FUN_00413fac @ 00413fac ==== 
 * signature: undefined __stdcall FUN_00413fac(uint * param_1, uint * param_2)
 * body: 00413fac-0041404c
 */

void FUN_00413fac(uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  int local_12c [70];
  undefined2 local_14 [4];
  undefined4 local_c;
  int local_8;
  
  FUN_004badce(local_12c,(byte *)0x0,2,0x104);
  puVar1 = (uint *)FUN_0050350c(4);
  iVar2 = FUN_004e8230(puVar1,0x52475054,&local_8);
  if (iVar2 == 4) {
    FUN_004a81cd((void *)*puVar1,&local_c,4);
  }
  else {
    local_c = DAT_00528750;
  }
  FUN_0050351c(puVar1);
  uVar3 = FUN_00467abc(param_1,param_2,2,local_12c,0,'\x01',local_c,2,local_14);
  if (((char)uVar3 != '\0') && (DAT_0052e600 == 0)) {
    uVar5 = *param_1;
    piVar4 = (int *)FUN_0041701e(uVar5);
    FUN_00417fc9(piVar4,uVar5);
  }
  return;
}


