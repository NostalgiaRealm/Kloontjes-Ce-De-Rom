
/* ==== FUN_0041528a @ 0041528a ==== 
 * signature: undefined __stdcall FUN_0041528a(uint * param_1)
 * body: 0041528a-0041545c
 */

void FUN_0041528a(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 local_40 [4];
  undefined4 local_30 [4];
  undefined4 local_20 [2];
  undefined4 local_18 [5];
  
  FUN_004fb988((int *)param_1);
  uVar1 = *param_1;
  uVar2 = FUN_005030cf(*(undefined4 *)(uVar1 + 0xc));
  *(undefined4 *)(uVar1 + 0xc) = uVar2;
  uVar1 = *param_1;
  uVar2 = FUN_005030cf(*(undefined4 *)(uVar1 + 0x10));
  *(undefined4 *)(uVar1 + 0x10) = uVar2;
  FUN_00415180(param_1,0,0,'\x01');
  FUN_00415180(param_1,1,1,'\x01');
  FUN_00415180(param_1,2,1,'\x01');
  FUN_00415180(param_1,3,1,'\x01');
  FUN_00415180(param_1,10,0,'\x01');
  puVar3 = FUN_004fb8f4((int *)param_1,6);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_005038a0(puVar3);
    if (iVar4 != 0) {
      FUN_004f9fd3('\x01',(short *)*puVar3);
      FUN_004fb859(param_1,6,puVar3);
    }
  }
  FUN_00502f5f(puVar3);
  sVar5 = FUN_004fb89c((int *)param_1,7,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_0041512c(1,local_18);
    FUN_004fb68f(param_1,7,local_18,0x14);
  }
  sVar5 = FUN_004fb89c((int *)param_1,8,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_0041512c(1,local_18);
    FUN_004fb68f(param_1,8,local_18,0x14);
  }
  sVar5 = FUN_004fb89c((int *)param_1,5,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_0041512c(1,local_18);
    FUN_004fb68f(param_1,5,local_18,0x14);
  }
  puVar3 = FUN_004fb8f4((int *)param_1,0xb);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_005038a0(puVar3);
    if (0 < iVar4) {
      FUN_00415209(puVar3,'\0');
      FUN_004fb859(param_1,0xb,puVar3);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_00502f5f(puVar3);
    }
  }
  sVar5 = FUN_004fb89c((int *)param_1,9,local_40,0x10);
  if (0 < (int)sVar5) {
    FUN_0041516b(1,local_40);
    FUN_004fb68f(param_1,9,local_40,0x10);
  }
  sVar5 = FUN_004fb89c((int *)param_1,0xc,local_30,0x10);
  if (0 < (int)sVar5) {
    FUN_00415141(1,local_30);
    FUN_004fb68f(param_1,0xc,local_30,0x10);
  }
  sVar5 = FUN_004fb89c((int *)param_1,0xd,local_20,8);
  if (0 < (int)sVar5) {
    FUN_00415156(1,local_20);
    FUN_004fb68f(param_1,0xd,local_20,8);
  }
  return;
}


