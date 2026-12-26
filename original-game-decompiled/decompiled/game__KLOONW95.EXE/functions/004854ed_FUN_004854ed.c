
/* ==== FUN_004854ed @ 004854ed ==== 
 * signature: undefined __stdcall FUN_004854ed(uint * param_1)
 * body: 004854ed-0048557b
 */

void FUN_004854ed(uint *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  byte local_114 [264];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_004821a8(param_1,local_114);
  puVar2 = FUN_00503027(param_1,1);
  puVar3 = FUN_00503027(param_1,1);
  uVar4 = FUN_0049ad46(local_114,(int *)&local_c,&local_6);
  if ((char)uVar4 == '\0') {
    local_6 = 3;
    local_c = (uint *)0x0;
  }
  sVar1 = FUN_00484d1e((int)local_c,local_6,(int)puVar2,(int)puVar3,1,1);
  FUN_00484fda((int)local_114,CONCAT22((short)((uint)puVar2 >> 0x10),sVar1));
  if ((char)uVar4 != '\0') {
    FUN_0049ad2d(local_c,local_6,sVar1);
  }
  return;
}


