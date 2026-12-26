
/* ==== FUN_15f8_e744 @ 15f8:e744 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_e744(undefined2 * param_1, undefined4 * param_2, undefined2 param_3)
 * body: 15f8:e744-15f8:e76c;15f8:e76e-15f8:e7c0;15f8:e7c2-15f8:e7db
 */

undefined2 __stdcall16far FUN_15f8_e744(undefined2 *param_1,undefined4 *param_2,undefined2 param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  *param_1 = 0;
  puVar4 = FUN_1068_05e8(3,0xe);
  uVar3 = (uint)((ulong)puVar4 >> 0x10);
  if (puVar4 != (uint *)0x0) {
    puVar5 = (uint *)FUN_1010_03d6((int *)0x0,0,puVar4);
    if (puVar5 != (uint *)0x0) {
      uVar1 = LOADLIBRARY(0x10,param_3);
      if (uVar1 < 0x21) {
        uVar1 = 0;
      }
      *puVar5 = uVar1;
      FUN_1010_0404();
      if (uVar1 == 0) {
        FUN_1058_0774((long *)puVar4);
        uVar2 = 0;
        *param_2 = 0;
      }
      else {
        uVar2 = (ulong)uVar3;
        *(uint **)param_2 = (uint *)puVar4;
        *(uint *)((int)(undefined4 *)param_2 + 2) = uVar3;
      }
      return (int)CONCAT31((int3)(uVar2 >> 8),'\x01' - (uVar1 == 0));
    }
  }
  return 0;
}


