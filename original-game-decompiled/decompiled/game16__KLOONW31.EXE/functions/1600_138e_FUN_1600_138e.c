
/* ==== FUN_1600_138e @ 1600:138e ==== 
 * signature: uint * __stdcall16far FUN_1600_138e(int * param_1, long param_2)
 * body: 1600:138e-1600:13c4;1600:13c6-1600:13f5
 */

uint * __stdcall16far FUN_1600_138e(int *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  uint *puVar3;
  undefined2 local_6;
  undefined2 uStack_4;
  
  local_6 = (uint *)0x0;
  uStack_4 = 0;
  lVar2 = FUN_1600_1266(param_2);
  iVar1 = (int)lVar2;
  if (iVar1 == -1) {
    puVar3 = FUN_1600_0942((long)param_1);
  }
  else if (iVar1 == 0) {
    puVar3 = FUN_1600_0000((int)(int *)param_1,(int)((ulong)param_1 >> 0x10));
  }
  else {
    if (iVar1 == -0xc) {
      FUN_1600_1686(param_1);
      goto LAB_1600_13eb;
    }
    if (iVar1 != -0xd) goto LAB_1600_13eb;
    iVar1 = FUN_1600_18b6(param_1);
    puVar3 = (uint *)(long)iVar1;
  }
  uStack_4 = (undefined2)((ulong)puVar3 >> 0x10);
  local_6 = (uint *)puVar3;
LAB_1600_13eb:
  return (uint *)CONCAT22(uStack_4,local_6);
}


