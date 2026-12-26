
/* ==== FUN_004ed62c @ 004ed62c ==== 
 * signature: undefined __stdcall FUN_004ed62c(int * param_1)
 * body: 004ed62c-004ed6ad
 */

void FUN_004ed62c(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if ((((param_1 != (int *)0x0) && (iVar1 = *param_1, iVar1 != 0)) && (*(int *)(iVar1 + 0x42) == 0))
     && (((*(byte *)(iVar1 + 0x24) & 1) != 0 &&
         (*(short *)(iVar1 + 0x20) == *(short *)(iVar1 + 0x22))))) {
    uVar2 = FUN_0045884e();
    iVar1 = *(int *)(iVar1 + 0x34);
    uVar3 = FUN_00458410();
    if (iVar1 + uVar2 < uVar3) {
      uVar2 = FUN_00458410();
      *(uint *)(*param_1 + 0x34) = uVar2;
      FUN_004f0d1a(param_1,1);
      FUN_004f0b4c(param_1,1,(undefined1 *)0x0);
      FUN_004f0773(param_1,(uint)(*(short *)(*param_1 + 0x38) == 0),FUN_004d6db5);
      FUN_004f0b4c(param_1,0,(undefined1 *)0x0);
      FUN_004f0d1a(param_1,0);
    }
  }
  return;
}


