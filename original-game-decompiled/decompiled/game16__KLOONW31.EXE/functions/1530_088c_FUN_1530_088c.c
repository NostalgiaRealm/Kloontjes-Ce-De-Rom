
/* ==== FUN_1530_088c @ 1530:088c ==== 
 * signature: uint __stdcall16far FUN_1530_088c(int param_1)
 * body: 1530:088c-1530:08b8;1530:08ba-1530:0949
 */

uint __stdcall16far FUN_1530_088c(int param_1)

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
  if (param_1 == 0) {
    *(undefined1 *)((int)*local_a + 0xfc6) = 0;
    *(undefined2 *)((int)*local_a + 0xfc4) = 0;
  }
  else {
    *(undefined1 *)((int)*local_a + 0xfc6) = 0xf6;
    *(int *)((int)*local_a + 0xfc4) = param_1;
  }
  if (*(long *)((int)*local_a + 0xfc0) == 0) {
    puVar4 = (uint *)((ulong)*local_a >> 0x10);
    iVar2 = (int)*local_a;
    iVar2 = FUN_15d0_eb8a(0,(long)(*(int *)(iVar2 + 0x5f1a) + *(int *)(iVar2 + 0x5f1c)),1,uVar1,
                          (char *)CONCAT22(puVar4,(char *)(iVar2 + 0x1f50)),(char *)(iVar2 + 0xfc0),
                          puVar4,(int *)*(undefined4 *)(iVar2 + 0xc));
    bVar3 = (byte)((uint)iVar2 >> 8);
  }
  else {
    iVar2 = FUN_15d0_e4e8(1,*local_a);
    bVar3 = (byte)((uint)iVar2 >> 8);
  }
  return (uint)CONCAT31((uint3)bVar3,1);
}


