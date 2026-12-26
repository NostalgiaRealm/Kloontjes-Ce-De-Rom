
/* ==== FUN_00417fc9 @ 00417fc9 ==== 
 * signature: undefined __stdcall FUN_00417fc9(int * param_1, undefined4 param_2)
 * body: 00417fc9-00418055
 */

void FUN_00417fc9(int *param_1,undefined4 param_2)

{
  short sVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  undefined4 uVar5;
  bool bVar6;
  int local_1c;
  int local_18 [4];
  undefined4 local_8;
  
  puVar2 = (uint *)FUN_0050350c(0);
  iVar3 = FUN_004e8230(puVar2,0x56574349,&local_1c);
  if (-1 < iVar3) {
    puVar4 = (uint *)FUN_005033ce(puVar2,1);
    *param_1 = (int)puVar4;
    if (puVar4 != (uint *)0x0) {
      FUN_004150f0(puVar4);
      FUN_004f3cbf(param_1,param_2);
      sVar1 = FUN_004174c8(param_1,local_18,'\0');
      if (sVar1 == 0) {
        uVar5 = FUN_004b39bf(local_18,(int)param_1);
        local_8._2_2_ = (short)((uint)uVar5 >> 0x10);
        bVar6 = local_8._2_2_ != 0;
        local_8 = uVar5;
        if (bVar6) {
          FUN_004175b7(local_18);
          FUN_0041751b(param_1,local_18);
        }
      }
    }
  }
  FUN_0050351c(puVar2);
  return;
}


