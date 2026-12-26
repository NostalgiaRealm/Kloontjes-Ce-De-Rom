
/* ==== FUN_15e0_fc1a @ 15e0:fc1a ==== 
 * signature: long __stdcall16far FUN_15e0_fc1a(ulong * param_1, int param_2)
 * body: 15e0:fc1a-15e0:fca4;15e0:fca6-15e0:fd6c
 */

long __stdcall16far FUN_15e0_fc1a(ulong *param_1,int param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  int in_DX;
  int iVar4;
  undefined2 uVar5;
  long lVar6;
  long local_a;
  undefined4 local_6;
  
  local_a = -1;
  iVar4 = 0;
  do {
    if (*(long *)((int)*param_1 + 0x3c) != -1) {
      uVar5 = (undefined2)(*param_1 >> 0x10);
      iVar4 = (int)*param_1;
      local_a = *(long *)(iVar4 + 0x3c);
      *(undefined4 *)(iVar4 + 0x3c) =
           *(undefined4 *)
            (iVar4 + (*(int *)(iVar4 + 8) + 0x18) * (int)local_a + *(int *)(iVar4 + 0x54) + 4);
      if (*(long *)((int)*param_1 + 0x3c) != -1) {
        uVar5 = (undefined2)(*param_1 >> 0x10);
        iVar4 = (int)*param_1;
        *(undefined4 *)
         ((*(int *)(iVar4 + 8) + 0x18) * *(int *)(iVar4 + 0x3c) + *(int *)(iVar4 + 0x54) + iVar4) =
             0xffffffff;
      }
      plVar1 = (long *)((int)*param_1 + 0x38);
      *plVar1 = *plVar1 + -1;
      break;
    }
    uVar2 = *(undefined4 *)((int)*param_1 + 0x30);
    iVar3 = FUN_15e0_f9d0((uint)uVar2,(int)((ulong)uVar2 >> 0x10),param_1,param_2);
    if (iVar3 != 0) {
      local_a = *(long *)((int)*param_1 + 0x30) + -1;
      break;
    }
    if (iVar4 == 0) {
      iVar3 = FUN_1008_0638();
      local_6 = CONCAT22(in_DX,iVar3);
      if ((in_DX < 1) && ((in_DX < 0 || (iVar3 == 0)))) {
        local_6 = 1;
      }
      lVar6 = FUN_15e8_0026(local_6,param_1,param_2);
      in_DX = (int)((ulong)lVar6 >> 0x10);
      if (((int)lVar6 == -1) && (in_DX == -1)) break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 2);
  if (local_a != -1) {
    uVar5 = (undefined2)(*param_1 >> 0x10);
    iVar3 = (int)*param_1;
    iVar4 = (*(int *)(iVar3 + 8) + 0x18) * (int)local_a + *(int *)(iVar3 + 0x54) + iVar3;
    *(long *)(iVar3 + 0x34) = *(long *)(iVar3 + 0x34) + 1;
    *(undefined4 *)(iVar4 + 8) = 0xffffffff;
    *(undefined2 *)(iVar4 + 0xc) = 0xffff;
    *(undefined2 *)(iVar4 + 0xe) = 0xffff;
    *(undefined4 *)(iVar4 + 0x14) = 0;
  }
  return local_a;
}


