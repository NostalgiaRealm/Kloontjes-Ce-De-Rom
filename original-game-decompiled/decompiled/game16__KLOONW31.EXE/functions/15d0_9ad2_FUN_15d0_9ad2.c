
/* ==== FUN_15d0_9ad2 @ 15d0:9ad2 ==== 
 * signature: uint * __stdcall16far FUN_15d0_9ad2(int param_1, ulong * param_2, int param_3)
 * body: 15d0:9ad2-15d0:9b98
 */

uint * __stdcall16far FUN_15d0_9ad2(int param_1,ulong *param_2,int param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 local_a;
  
  puVar4 = FUN_12a0_0926(0xffff,0xffff);
  *(undefined2 *)((int)*(undefined4 *)puVar4 + 4) = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
  iVar2 = (int)*(undefined4 *)puVar4;
  puVar1 = (undefined4 *)*(undefined4 *)(iVar2 + 0x16);
  *(undefined4 *)*(undefined4 *)puVar1 = 0;
  *(undefined2 *)((int)*puVar1 + 0x1e) = 0;
  *(int *)((int)*puVar1 + 0x20) = param_1;
  *(int *)((int)*puVar1 + 0x24) = param_1;
  *(undefined2 *)((int)*puVar1 + 0x22) = 1;
  *(undefined4 *)((int)*puVar1 + 0x26) = 0;
  *(undefined4 *)((int)*puVar1 + 0x2e) = 0;
  if (param_3 == 0 && param_2 == (ulong *)0x0) {
    local_a = FUN_1608_43f6(param_1);
  }
  else {
    local_a = (ulong *)CONCAT22(param_3,param_2);
  }
  FUN_15d0_9a5c(local_a,puVar1);
  return puVar4;
}


