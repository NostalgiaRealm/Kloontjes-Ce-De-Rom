
/* ==== FUN_15f8_9000 @ 15f8:9000 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_9000(uint * param_1)
 * body: 15f8:9000-15f8:902c;15f8:902e-15f8:908c
 */

undefined2 __stdcall16far FUN_15f8_9000(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  byte local_10c [262];
  undefined4 local_6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (uint *)param_1;
  uVar1 = *param_1;
  uVar2 = puVar3[1];
  if (uVar2 == 0) {
    if (uVar1 == 9) {
      uVar1 = FUN_1008_0638();
    }
    else {
      if (9 < uVar1) goto LAB_15f8_9023;
      if ((char)uVar1 == '\x01') {
        FUN_1080_0e36((char *)local_10c,unaff_SS,(undefined2 *)*(undefined2 **)(puVar3 + 2),
                      (int)((ulong)*(undefined2 **)(puVar3 + 2) >> 0x10));
        uVar1 = FUN_1540_009c((byte *)CONCAT22(unaff_SS,local_10c));
        uVar2 = (int)uVar1 >> 0xf;
      }
      else {
        if ((char)uVar1 != '\x04') goto LAB_15f8_9023;
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
      }
    }
    local_6 = CONCAT22(uVar2,uVar1);
  }
  else {
LAB_15f8_9023:
    local_6 = 0;
  }
  if ((0x7fff < local_6) || (local_6 < 1)) {
    local_6 = 0;
  }
  return (undefined2)local_6;
}


