
/* ==== FUN_15f8_e7dc @ 15f8:e7dc ==== 
 * signature: uint __stdcall16far FUN_15f8_e7dc(undefined2 * param_1, undefined4 * param_2)
 * body: 15f8:e7dc-15f8:e896;15f8:e898-15f8:e8c4
 */

uint __stdcall16far FUN_15f8_e7dc(undefined2 *param_1,undefined4 *param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined1 unaff_CS;
  undefined2 unaff_SS;
  uint *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined1 local_96 [138];
  undefined2 local_c;
  int *local_a;
  uint *local_6;
  
  puVar1 = (uint *)OPENFILE(unaff_CS,0x440,local_96,unaff_SS);
  puVar2 = puVar1;
  if (-1 < (int)puVar1) {
    local_a = (int *)_LLSEEK(0x78,2,0,0);
    puVar5 = puVar1;
    _LLSEEK(0x1778,0,0,0);
    puVar3 = FUN_1068_05e8(1,(ulong)local_a);
    local_c = (undefined2)((ulong)puVar3 >> 0x10);
    puVar2 = (uint *)puVar3;
    if (puVar3 != (uint *)0x0) {
      puVar2 = puVar1;
      _LREAD();
      _LCLOSE(0x78,puVar1,puVar2,puVar5);
      FUN_15f8_e520();
      local_6 = (uint *)FUN_1510_0000();
      puVar2 = (uint *)local_6;
      if (local_6 != (uint *)0x0) {
        FUN_15f8_e520();
        piVar4 = (int *)FUN_1510_0368(0,5,(uint *)CONCAT22(local_c,(uint *)puVar3),(long)local_6);
        local_a = piVar4;
        if ((int)((ulong)piVar4 >> 0x10) != 0 || (int *)piVar4 != (int *)0x0) {
          FUN_15f8_e520();
          FUN_1060_08a4(0,local_a);
          *param_1 = 1;
          *param_2 = local_6;
          return (uint)CONCAT31((int3)((ulong)local_6 >> 8),1);
        }
        FUN_15f8_e520();
        puVar2 = (uint *)FUN_11a0_03b2((long)local_6);
      }
    }
  }
  return (uint)puVar2 & 0xff00;
}


