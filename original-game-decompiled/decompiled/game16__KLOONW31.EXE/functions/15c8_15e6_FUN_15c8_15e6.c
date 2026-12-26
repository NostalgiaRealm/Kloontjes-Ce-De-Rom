
/* ==== FUN_15c8_15e6 @ 15c8:15e6 ==== 
 * signature: undefined2 __stdcall16far FUN_15c8_15e6(undefined4 * param_1, undefined2 param_2)
 * body: 15c8:15e6-15c8:167a;15c8:167c-15c8:16a4
 */

undefined2 __stdcall16far FUN_15c8_15e6(undefined4 *param_1,undefined2 param_2)

{
  byte *pbVar1;
  undefined2 *puVar2;
  char cVar3;
  uint uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 local_1a [4];
  undefined4 *local_8;
  char local_3;
  
  uVar5 = 0;
  local_8 = (undefined4 *)0x0;
  local_3 = '\x01' - ((*(byte *)((int)*param_1 + 0xc) & 4) == 0);
  cVar3 = FUN_15c0_eda2((int *)*param_1);
  if (cVar3 == '\0') {
    uVar4 = FUN_15c0_f128((int *)*param_1);
    if ((char)uVar4 == '\0') {
      puVar6 = FUN_1600_a66a((undefined4 *)0x0,(undefined4 *)CONCAT22(unaff_SS,local_1a),
                             (long *)CONCAT22(unaff_SS,&local_8),param_1[1]);
      if ((int)((ulong)puVar6 >> 0x10) == 0 && (undefined4 *)puVar6 == (undefined4 *)0x0) {
        uVar7 = FUN_1600_b40e((undefined4 *)CONCAT22(unaff_SS,local_1a),local_8,(int *)*param_1);
        if ((int)((ulong)uVar7 >> 0x10) != 0 || (int)uVar7 != 0) {
          uVar5 = 0xff94;
        }
      }
    }
  }
  if (local_3 == '\0') {
    pbVar1 = (byte *)((int)*param_1 + 0xc);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    pbVar1 = (byte *)((int)*param_1 + 0xc);
    *pbVar1 = *pbVar1 | 4;
  }
  if (local_8 != (undefined4 *)0x0) {
    puVar2 = (undefined2 *)((int)*local_8 + 8);
    (*(code *)*puVar2)();
  }
  return uVar5;
}


