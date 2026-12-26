
/* ==== FUN_1198_0082 @ 1198:0082 ==== 
 * signature: undefined __cdecl16far FUN_1198_0082(void)
 * body: 1198:0082-1198:00ce
 */

void __cdecl16far FUN_1198_0082(void)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  uint *puVar4;
  
  puVar4 = FUN_1068_05e8(3,0x5f36);
  uVar3 = DAT_1628_1c5a;
  uVar1 = (undefined2)((ulong)puVar4 >> 0x10);
  *(undefined2 *)0x465c = (uint *)puVar4;
  *(undefined2 *)0x465e = uVar1;
  uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  iVar2 = (int)DAT_1628_2592;
  *(undefined2 *)(iVar2 + 0x72) = (uint *)puVar4;
  *(undefined2 *)(iVar2 + 0x74) = uVar1;
  iVar2 = DAT_1628_11b2;
  *(int *)0x4656 = DAT_1628_11b2;
  if (iVar2 == 0) {
    FUN_1608_4bb2();
    FUN_1198_006c(0,(undefined4 *)*(undefined4 *)0x4660);
  }
  return;
}


