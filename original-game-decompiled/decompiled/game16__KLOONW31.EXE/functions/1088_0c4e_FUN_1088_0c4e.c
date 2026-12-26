
/* ==== FUN_1088_0c4e @ 1088:0c4e ==== 
 * signature: undefined2 __stdcall16far FUN_1088_0c4e(undefined4 param_1)
 * body: 1088:0c4e-1088:0c72;1088:0c74-1088:0c78;1088:0c7a-1088:0c7e;1088:0c80-1088:0dc8
 */

undefined2 __stdcall16far FUN_1088_0c4e(undefined4 param_1)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint *puVar6;
  uint uVar7;
  
  if (DAT_1628_275a == 1) {
    uVar4 = 2;
  }
  else if (DAT_1628_275a == 2) {
    uVar4 = 4;
  }
  else if (DAT_1628_275a == 4) {
    uVar4 = 0x10;
  }
  else {
    if (DAT_1628_275a != 8) {
      return 0;
    }
    uVar4 = 0x100;
  }
  if (DAT_1628_275c == 0x10) {
    uVar7 = uVar4 * 2;
  }
  else {
    uVar7 = uVar4;
    if (0x10 < DAT_1628_275c) {
      uVar7 = uVar4 << 2;
    }
  }
  DAT_1628_2786 = (uint *)FUN_1138_03fc((ulong)uVar7);
  iVar3 = (int)((ulong)DAT_1628_2786 >> 0x10);
  puVar6 = (uint *)DAT_1628_2786;
  if (iVar3 == 0 && puVar6 == (uint *)0x0) {
    return 0;
  }
  if (DAT_1628_275c < 9) {
    uVar7 = 0;
    if (uVar4 == 0) {
      return 1;
    }
    do {
      puVar6 = (uint *)((int)param_1 + 6);
      puVar1 = (uint *)((int)param_1 + 2);
      puVar2 = (uint *)((int)param_1 + 4);
      param_1._0_2_ = (int)param_1 + 8;
      *(undefined1 *)((int)(uint *)DAT_1628_2786 + uVar7) =
           *(undefined1 *)
            ((((*puVar2 & 0xf83f) >> 5 | *puVar1 >> 10 | *puVar6 & 0xf801) >> 1) + DAT_1628_2aec);
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar4);
    return 1;
  }
  if (DAT_1628_275c == 0x20) {
joined_r0x10880d2c:
    for (; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(undefined1 *)puVar6 = *(undefined1 *)((int)param_1 + 7);
      *(undefined1 *)((int)puVar6 + 1) = *(undefined1 *)((int)param_1 + 5);
      puVar5 = (undefined1 *)((int)puVar6 + 3);
      *(undefined1 *)(puVar6 + 1) = *(undefined1 *)((int)param_1 + 3);
      puVar6 = puVar6 + 2;
      *puVar5 = 0;
      param_1._0_2_ = (int)param_1 + 8;
    }
  }
  else {
    if (DAT_1628_275c < 0x21) {
      if ((char)DAT_1628_275c == '\x10') {
        for (; uVar4 != 0; uVar4 = uVar4 - 1) {
          *puVar6 = (*(uint *)((int)param_1 + 6) >> 10 | *(uint *)((int)param_1 + 2) & 0xf801) >> 1
                    | (*(uint *)((int)param_1 + 4) >> 0xb) << 5;
          puVar6 = puVar6 + 1;
          param_1._0_2_ = (int)param_1 + 8;
        }
        return 1;
      }
      if ((char)DAT_1628_275c == '\x18') goto joined_r0x10880d2c;
    }
    FUN_1370_0a4e();
  }
  return 1;
}


