
/* ==== FUN_12d8_0226 @ 12d8:0226 ==== 
 * signature: undefined2 __stdcall16far FUN_12d8_0226(long param_1, int param_2)
 * body: 12d8:0226-12d8:0276;12d8:0278-12d8:0304
 */

undefined2 __stdcall16far FUN_12d8_0226(long param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  ulong *puVar3;
  long lVar4;
  
  puVar3 = FUN_10b0_082c(param_2,0x50494354);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  uVar1 = FUN_1608_3b98((long *)puVar3);
  FUN_10f8_0102(puVar3);
  lVar4 = FUN_1608_3cea(param_1,0x4354,0x5049);
  if (lVar4 == CONCAT22(uVar2,uVar1)) {
    puVar3 = FUN_10b0_082c(param_2,0x444c4f47);
    uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
    uVar1 = FUN_1608_3b98((long *)puVar3);
    FUN_10f8_0102(puVar3);
    lVar4 = FUN_1608_3cea(param_1,0x4f47,0x444c);
    if (lVar4 == CONCAT22(uVar2,uVar1)) {
      puVar3 = FUN_10b0_082c(param_2,0x4449544c);
      uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
      uVar1 = FUN_1608_3b98((long *)puVar3);
      FUN_10f8_0102(puVar3);
      lVar4 = FUN_1608_3cea(param_1,0x544c,0x4449);
      if (lVar4 == CONCAT22(uVar2,uVar1)) {
        return 0;
      }
    }
  }
  return 0xffff;
}


