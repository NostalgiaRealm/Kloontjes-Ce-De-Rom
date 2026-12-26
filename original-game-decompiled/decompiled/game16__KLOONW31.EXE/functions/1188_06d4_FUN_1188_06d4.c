
/* ==== FUN_1188_06d4 @ 1188:06d4 ==== 
 * signature: undefined __stdcall16far FUN_1188_06d4(char param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1188:06d4-1188:0a04
 */

void __stdcall16far
FUN_1188_06d4(char param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  uint *puVar1;
  undefined2 *puVar2;
  undefined2 extraout_DX;
  undefined2 uVar3;
  undefined2 *puVar4;
  int iVar5;
  undefined2 unaff_SS;
  
  param_4[0xbca] = 0;
  param_4[0xbcb] = 0;
  param_4[0xbcc] = 0;
  param_4[0xbcd] = 0;
  param_4[0xbce] = 0;
  param_4[0xbcf] = 0;
  param_4[0xbd0] = 0;
  param_4[0xbd1] = 0;
  param_4[0xbbe] = 0;
  param_4[0xbbf] = 0;
  param_4[0xbc0] = 0;
  param_4[0xbc1] = 0;
  param_4[0xbc2] = 0;
  param_4[0xbc3] = 0;
  param_4[0xbc4] = 0;
  param_4[0xbc5] = 0;
  param_4[0xbc6] = 0;
  param_4[0xbc7] = 0;
  param_4[0xbc8] = 0;
  param_4[0xbc9] = 0;
  FUN_15d0_db84((undefined4 *)CONCAT22(param_5,param_4 + 0xbd2));
  *(undefined4 *)((int)param_4 + 0x543a) = 0;
  *(undefined4 *)((int)param_4 + 0x543e) = 0;
  *(undefined4 *)((int)param_4 + 0x5442) = 0;
  *(undefined4 *)((int)param_4 + 0x5446) = 0;
  *(undefined1 *)(param_4 + 0x17cd) = 0;
  puVar4 = (undefined2 *)((int)param_4 + 0x515a);
  iVar5 = 0x78;
  puVar2 = (undefined2 *)((int)param_4 + 0x533a);
  do {
    *puVar4 = 0x8000;
    *puVar2 = 0;
    puVar4 = puVar4 + 2;
    iVar5 = iVar5 + -1;
    puVar2 = puVar2 + 1;
  } while (iVar5 != 0);
  FUN_1068_03e0((undefined4 *)CONCAT22(param_5,param_4));
  *param_4 = 0x14;
  *(undefined2 *)(param_4 + 4) = 0x14;
  *(undefined2 *)((int)param_4 + 0x12) = 0;
  *(undefined2 *)(param_4 + 5) = 0x14;
  *(undefined2 *)((int)param_4 + 0x16) = 0;
  if (param_3 == 0 && param_2 == 0) {
    uVar3 = extraout_DX;
    puVar1 = FUN_1610_ba02();
    *(uint **)(param_4 + 2) = puVar1;
    *(undefined2 *)((int)param_4 + 10) = uVar3;
  }
  else {
    *(int *)(param_4 + 2) = param_2;
    *(int *)((int)param_4 + 10) = param_3;
  }
  param_4[2999] = 0;
  *(undefined1 *)((int)param_4 + 0x5f31) = 0;
  *(undefined1 *)((int)param_4 + 0x5f33) = 0;
  *(undefined1 *)((int)param_4 + 0x5f32) = 0;
  *(undefined2 *)((int)param_4 + 0x5f1e) = 0xf;
  param_4[0xbb2] = 0;
  param_4[0xbb3] = 0;
  param_4[0xbb4] = 0;
  param_4[0xbb5] = 0;
  *(undefined4 *)((int)param_4 + 0x546a) = 0;
  *(undefined4 *)((int)param_4 + 0x546e) = 0;
  *(undefined4 *)((int)param_4 + 0x5472) = 0;
  *(undefined4 *)((int)param_4 + 0x5476) = 0;
  *(undefined4 *)((int)param_4 + 0x547a) = 0;
  *(undefined4 *)((int)param_4 + 0x547e) = 0;
  *(undefined4 *)((int)param_4 + 0x5482) = 0;
  *(undefined4 *)((int)param_4 + 0x5486) = 0;
  *(undefined4 *)((int)param_4 + 0x545a) = 0;
  *(undefined4 *)((int)param_4 + 0x545e) = 0;
  *(undefined4 *)((int)param_4 + 0x5462) = 0;
  *(undefined4 *)((int)param_4 + 0x5466) = 0;
  *(undefined4 *)((int)param_4 + 0x511e) = 0;
  *(undefined4 *)((int)param_4 + 0x5122) = 0;
  *(undefined4 *)((int)param_4 + 0x5126) = 0;
  *(undefined4 *)((int)param_4 + 0x512a) = 0;
  *(undefined4 *)((int)param_4 + 0x550a) = 0;
  *(undefined4 *)((int)param_4 + 0x550e) = 0;
  *(undefined4 *)((int)param_4 + 0x5512) = 0;
  *(undefined4 *)((int)param_4 + 0x5516) = 0;
  *(undefined4 *)((int)param_4 + 0x54fa) = 0;
  *(undefined4 *)((int)param_4 + 0x54fe) = 0;
  *(undefined4 *)((int)param_4 + 0x5502) = 0;
  *(undefined4 *)((int)param_4 + 0x5506) = 0;
  *(undefined4 *)((int)param_4 + 0x548a) = 0;
  *(undefined4 *)((int)param_4 + 0x548e) = 0;
  *(undefined4 *)((int)param_4 + 0x5492) = 0;
  *(undefined4 *)((int)param_4 + 0x5496) = 0;
  *(undefined4 *)((int)param_4 + 0x549a) = 0;
  *(undefined4 *)((int)param_4 + 0x549e) = 0;
  *(undefined4 *)((int)param_4 + 0x54a2) = 0;
  *(undefined4 *)((int)param_4 + 0x54a6) = 0;
  *(undefined4 *)((int)param_4 + 0x54aa) = 0;
  *(undefined4 *)((int)param_4 + 0x54ae) = 0;
  *(undefined4 *)((int)param_4 + 0x54b2) = 0;
  *(undefined4 *)((int)param_4 + 0x54b6) = 0;
  *(undefined4 *)((int)param_4 + 0x54ca) = 0;
  *(undefined4 *)((int)param_4 + 0x54ce) = 0;
  *(undefined4 *)((int)param_4 + 0x54d2) = 0;
  *(undefined4 *)((int)param_4 + 0x54d6) = 0;
  *(undefined4 *)((int)param_4 + 0x54ba) = 0;
  *(undefined4 *)((int)param_4 + 0x54be) = 0;
  *(undefined4 *)((int)param_4 + 0x54c2) = 0;
  *(undefined4 *)((int)param_4 + 0x54c6) = 0;
  *(undefined4 *)((int)param_4 + 0x54ea) = 0;
  *(undefined4 *)((int)param_4 + 0x54ee) = 0;
  *(undefined4 *)((int)param_4 + 0x54f2) = 0;
  *(undefined4 *)((int)param_4 + 0x54f6) = 0;
  *(undefined1 *)(param_4 + 0x17cc) = 0;
  if (param_1 != '\0') {
    FUN_1120_0bea(0x9d8,(undefined2 *)CONCAT22(param_5,(undefined2 *)((int)param_4 + 0x5522)));
    FUN_1120_0bea(0x14,(undefined2 *)
                       CONCAT22(param_5,(undefined2 *)
                                        CONCAT11((char)((uint)param_4 >> 8) + '_',(char)param_4)));
  }
  *(undefined2 *)((int)param_4 + 0x5efa) = 0x8000;
  *(undefined2 *)(param_4 + 0x17bf) = 0x8000;
  *(undefined2 *)((int)param_4 + 0x5efe) = 0x8000;
  *(undefined1 *)((int)param_4 + 0x5f2f) = 0;
  *(undefined1 *)((int)param_4 + 0x5f2a) =
       *(undefined1 *)((int)*(undefined4 *)&DAT_1628_2592 + 0x4d);
  *(undefined4 *)((int)param_4 + 0x551a) = 0;
  *(undefined2 *)(param_4 + 0x17c5) = 0;
  *(undefined2 *)((int)param_4 + 0x5f16) = 0;
  *(undefined2 *)(param_4 + 0x17c6) = 0;
  *(undefined2 *)(param_4 + 0x17c8) = 0;
  *(undefined2 *)(param_4 + 0x17c7) = 0;
  *(undefined1 *)((int)param_4 + 0x5f26) = 1;
  *(undefined2 *)(param_4 + 0x17ca) = 0;
  *(undefined2 *)(param_4 + 0x1456) = 0;
  *(undefined2 *)((int)param_4 + 0x5156) = 0;
  return;
}


