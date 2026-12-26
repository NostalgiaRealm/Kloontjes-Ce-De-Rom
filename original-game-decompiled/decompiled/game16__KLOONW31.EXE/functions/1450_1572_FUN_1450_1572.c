
/* ==== FUN_1450_1572 @ 1450:1572 ==== 
 * signature: undefined4 __stdcall16far FUN_1450_1572(undefined4 * param_1, undefined2 param_2, byte * param_3)
 * body: 1450:1572-1450:1638
 */

undefined4 __stdcall16far FUN_1450_1572(undefined4 *param_1,undefined2 param_2,byte *param_3)

{
  uint uVar1;
  byte *pbVar2;
  undefined2 uVar3;
  uint *puVar4;
  uint local_c;
  long local_a;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (*param_3 == 0xff) {
    uVar1 = 0xffff;
    pbVar2 = (byte *)param_3;
    do {
      pbVar2 = pbVar2 + 1;
      if (uVar1 == 0) break;
      uVar1 = uVar1 - 1;
    } while (*pbVar2 != 0);
    local_c = ~uVar1 - 1;
  }
  else {
    local_c = (uint)*param_3;
  }
  local_a = (long)(int)local_c;
  puVar4 = FUN_1068_05e8(1,CONCAT22(((int)local_c >> 0xf) + (uint)(0xfffe < local_c),local_c + 1));
  *(uint **)param_1 = (uint *)puVar4;
  *(undefined2 *)((int)param_1 + 2) = (int)((ulong)puVar4 >> 0x10);
  if (DAT_1628_11b2 == 0) {
    FUN_1010_03d6((int *)0x0,0,(undefined2 *)*param_1);
    FUN_1120_0a98(local_a,*(undefined2 **)*param_1,(undefined2 *)CONCAT22(uVar3,(byte *)param_3 + 1)
                 );
    *(undefined1 *)((int)*(undefined4 *)*param_1 + local_c) = 0;
    FUN_1010_0404();
    local_6 = 0;
  }
  else {
    *param_1 = 0;
    local_6 = 2;
    uStack_4 = 0x8004;
  }
  return CONCAT22(uStack_4,local_6);
}


