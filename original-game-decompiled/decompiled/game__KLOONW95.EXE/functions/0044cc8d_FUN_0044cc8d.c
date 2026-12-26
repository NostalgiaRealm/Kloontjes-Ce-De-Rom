
/* ==== FUN_0044cc8d @ 0044cc8d ==== 
 * signature: undefined4 __stdcall FUN_0044cc8d(int * param_1)
 * body: 0044cc8d-0044cd23
 */

undefined4 FUN_0044cc8d(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  byte local_110 [264];
  int *local_8;
  
  ppiVar7 = &local_8;
  puVar6 = &DAT_005241f8;
  piVar5 = (int *)&DAT_00524208;
  piVar1 = (int *)FUN_0044eb11();
  iVar2 = FUN_00505750(piVar1,piVar5,puVar6,(int *)ppiVar7);
  if (iVar2 == 0) {
    iVar3 = (**(code **)(*local_8 + 0x10))(local_8,0);
    if (iVar3 == 0) {
      (**(code **)(*local_8 + 0x4c))(local_8,local_110,0x104);
    }
    iVar2 = (**(code **)(*local_8 + 8))(local_8);
    if (iVar3 == 0) {
      FUN_004b8a59((char *)local_110,local_110,0x104);
      uVar4 = FUN_004badce(param_1,local_110,2,0x104);
      return uVar4 & 0xffff0000;
    }
  }
  return CONCAT22((short)((uint)iVar2 >> 0x10),0xffce);
}


