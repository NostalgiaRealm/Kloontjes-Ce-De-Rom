
/* ==== FUN_1530_0996 @ 1530:0996 ==== 
 * signature: uint __stdcall16far FUN_1530_0996(undefined4 * param_1, undefined2 param_2)
 * body: 1530:0996-1530:0a34
 */

uint __stdcall16far FUN_1530_0996(undefined4 *param_1,undefined2 param_2)

{
  uint in_AX;
  int iVar1;
  uint *puVar3;
  undefined4 local_6;
  byte bVar2;
  
  local_6 = (undefined4 *)CONCAT22(DAT_1628_1dd0,(undefined4 *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    return in_AX & 0xff00;
  }
  *(undefined4 *)((int)*local_6 + 0xfa8) = *param_1;
  if (*(long *)((int)*local_6 + 0xfac) == 0) {
    puVar3 = (uint *)((ulong)*local_6 >> 0x10);
    iVar1 = (int)*local_6;
    iVar1 = FUN_15d0_eb8a(0,(long)(*(int *)(iVar1 + 0x5f1a) + *(int *)(iVar1 + 0x5f1c)),0,*param_1,
                          (char *)CONCAT22(puVar3,(char *)(iVar1 + 0x1f38)),(char *)(iVar1 + 0xfa8),
                          puVar3,(int *)*(undefined4 *)(iVar1 + 0xc));
    bVar2 = (byte)((uint)iVar1 >> 8);
  }
  else {
    iVar1 = FUN_15d0_e6be(*param_1,0,*local_6);
    bVar2 = (byte)((uint)iVar1 >> 8);
  }
  return (uint)CONCAT31((uint3)bVar2,1);
}


