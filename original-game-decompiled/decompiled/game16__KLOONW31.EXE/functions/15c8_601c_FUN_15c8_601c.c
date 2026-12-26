
/* ==== FUN_15c8_601c @ 15c8:601c ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_601c(long * param_1, int * param_2, undefined2 param_3)
 * body: 15c8:601c-15c8:608f
 */

undefined2 __stdcall16far FUN_15c8_601c(long *param_1,int *param_2,undefined2 param_3)

{
  long *plVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 uVar5;
  char local_7;
  undefined2 local_6;
  
  uVar5 = (undefined2)((ulong)*(undefined4 *)param_2 >> 0x10);
  iVar4 = (int)*(undefined4 *)param_2;
  lVar2 = *(long *)(iVar4 + 4);
  local_6 = (undefined2)lVar2;
  uVar3 = FUN_15c8_5f6c(CONCAT22(*(undefined2 *)(iVar4 + 6),local_6),
                        (int)*(undefined4 *)(param_2 + 2),
                        (int)((ulong)*(undefined4 *)(param_2 + 2) >> 0x10),param_2,param_3);
  local_7 = (char)uVar3;
  plVar1 = (long *)*(undefined2 *)(iVar4 + 0x3c);
  if (local_7 != '\0') {
    iVar4 = FUN_1410_0198('\x01',(long *)CONCAT22(*(undefined2 *)(iVar4 + 0x3e),plVar1),lVar2,
                          0x4f4c4544,param_1);
    local_7 = iVar4 == 0;
    plVar1 = (long *)CONCAT11((char)((uint)iVar4 >> 8),local_7);
  }
  return CONCAT11((char)((uint)plVar1 >> 8),local_7);
}


