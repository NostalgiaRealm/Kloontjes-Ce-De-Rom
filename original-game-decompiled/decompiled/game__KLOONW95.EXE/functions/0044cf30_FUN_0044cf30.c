
/* ==== FUN_0044cf30 @ 0044cf30 ==== 
 * signature: uint * __stdcall FUN_0044cf30(int * param_1, char param_2)
 * body: 0044cf30-0044d061
 */

uint * FUN_0044cf30(int *param_1,char param_2)

{
  undefined *puVar1;
  int *piVar2;
  uint *puVar3;
  size_t sVar4;
  int iVar5;
  byte local_118;
  char local_117 [263];
  undefined4 local_10;
  int local_c;
  uint *local_8;
  
  puVar1 = (undefined *)FUN_0044eb11();
  piVar2 = (int *)FUN_00505880((int)puVar1);
  FUN_004b9500(param_1,&local_118,0x104);
  puVar3 = (uint *)FUN_00505200((int)puVar1);
  if (puVar3 == (uint *)0x0) {
    local_8 = (uint *)FUN_00505340((int)puVar1,local_117,1);
    puVar3 = (uint *)FUN_005055d0(puVar1);
    if (puVar3 == (uint *)0x0) {
      puVar3 = local_8;
    }
  }
  if (puVar3 == (uint *)0x0) {
    local_10 = FUN_0044eb17();
    local_c = 0;
    (**(code **)(*piVar2 + 0x28))(piVar2,local_117,1,FUN_0044ced9,&local_10);
    if (local_c != 0) {
      if (local_118 == 0xff) {
        sVar4 = _strlen(local_117);
      }
      else {
        sVar4 = (size_t)local_118;
      }
      FUN_00502fdb(local_117,&local_8,sVar4 + 1,1);
      if (local_8 != (uint *)0x0) {
        FUN_004854ed(local_8);
        FUN_00502f5f(local_8);
      }
    }
    if (DAT_00527f6c == (uint *)0x0) {
      DAT_00527f6c = (uint *)FUN_0045cc84();
      if (DAT_00527f6c == (uint *)0x0) goto LAB_0044d051;
    }
    iVar5 = FUN_0045cc96(DAT_00527f6c,0x18,param_1);
    if ((-1 < iVar5) && (param_2 != '\0')) {
      FUN_0045cde3((int *)DAT_00527f6c,iVar5,1);
    }
  }
LAB_0044d051:
  (**(code **)(*piVar2 + 8))(piVar2);
  return puVar3;
}


