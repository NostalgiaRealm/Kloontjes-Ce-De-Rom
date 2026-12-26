
/* ==== FUN_11d8_0bba @ 11d8:0bba ==== 
 * signature: uint * __stdcall16far FUN_11d8_0bba(undefined2 param_1)
 * body: 11d8:0bba-11d8:0bde;11d8:0be0-11d8:0c5d
 */

uint * __stdcall16far FUN_11d8_0bba(undefined2 param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_1068_05e8(3,0x4a);
  uVar1 = (undefined2)((ulong)puVar4 >> 0x10);
  if (DAT_1628_11b2 != 0) {
    return (uint *)0x0;
  }
  **(undefined4 **)puVar4 = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
  iVar2 = (int)*(undefined4 *)puVar4;
  *(undefined2 *)(iVar2 + 6) = 0;
  *(undefined2 *)(iVar2 + 4) = 0;
  uVar3 = (undefined2)((ulong)*(undefined4 *)puVar4 >> 0x10);
  iVar2 = (int)*(undefined4 *)puVar4;
  *(undefined2 *)(iVar2 + 8) = 5;
  *(undefined2 *)(iVar2 + 10) = 0;
  *(undefined2 *)((int)*(undefined4 *)puVar4 + 0x14) = param_1;
  FUN_1608_efd4(0xffffffff,0xffffffff,(undefined4 *)(uint *)puVar4,uVar1);
  iVar2 = 0;
  do {
    FUN_1608_e5e0(-1,-1,(long)iVar2,(int *)(uint *)puVar4,uVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 5);
  *(undefined1 *)((int)*(undefined4 *)puVar4 + 0x16) = 1;
  return puVar4;
}


