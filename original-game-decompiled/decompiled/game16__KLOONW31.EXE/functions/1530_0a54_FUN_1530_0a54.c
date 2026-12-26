
/* ==== FUN_1530_0a54 @ 1530:0a54 ==== 
 * signature: uint __stdcall16far FUN_1530_0a54(undefined4 * param_1)
 * body: 1530:0a54-1530:0a7e;1530:0a80-1530:0ae8
 */

uint __stdcall16far FUN_1530_0a54(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar4;
  undefined4 local_a;
  byte bVar3;
  
  uVar1 = *(undefined4 *)0x7a94;
  local_a = (undefined4 *)CONCAT22(DAT_1628_1dd0,(undefined4 *)0x4660);
  if (*(char *)((int)*(undefined4 *)0x4660 + 0x5f2b) == '\0') {
    return (uint)uVar1 & 0xff00;
  }
  *(undefined4 *)((int)*local_a + 0xfd8) = *param_1;
  if (*(long *)((int)*local_a + 0xfdc) == 0) {
    puVar4 = (uint *)((ulong)*local_a >> 0x10);
    iVar2 = (int)*local_a;
    iVar2 = FUN_15d0_eb8a(0,(long)(*(int *)(iVar2 + 0x5f1a) + *(int *)(iVar2 + 0x5f1c)),2,uVar1,
                          (char *)CONCAT22(puVar4,(char *)(iVar2 + 0x1f68)),(char *)(iVar2 + 0xfd8),
                          puVar4,(int *)*(undefined4 *)(iVar2 + 0xc));
    bVar3 = (byte)((uint)iVar2 >> 8);
  }
  else {
    iVar2 = FUN_15d0_e4e8(2,*local_a);
    bVar3 = (byte)((uint)iVar2 >> 8);
  }
  return (uint)CONCAT31((uint3)bVar3,1);
}


