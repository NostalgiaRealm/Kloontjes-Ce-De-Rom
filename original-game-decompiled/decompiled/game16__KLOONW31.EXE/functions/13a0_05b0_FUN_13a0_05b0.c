
/* ==== FUN_13a0_05b0 @ 13a0:05b0 ==== 
 * signature: undefined2 __stdcall16far FUN_13a0_05b0(uint param_1, undefined2 * param_2)
 * body: 13a0:05b0-13a0:07b2;13a0:07b4-13a0:07bb
 */

undefined2 __stdcall16far FUN_13a0_05b0(uint param_1,undefined2 *param_2)

{
  int *piVar1;
  ulong *puVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int in_DX;
  undefined2 extraout_DX;
  undefined2 uVar6;
  undefined2 unaff_SS;
  undefined4 local_30;
  int local_2c;
  byte local_2a;
  int local_28;
  int local_20;
  byte local_1e;
  int local_1c;
  int local_14;
  int local_12;
  undefined4 local_10;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  int local_4;
  
  local_30 = (undefined4 *)CONCAT22(DAT_1628_1bd8,(undefined4 *)0x4660);
  iVar4 = FUN_1010_0052(*(undefined4 *)((int)*(undefined4 *)0x4660 + 0x5f0e));
  local_a = in_DX;
  iVar5 = FUN_1028_06f4();
  if (((((iVar5 == *(int *)0x7864) && (in_DX == *(int *)0x7866)) &&
       (*(char *)((int)*local_30 + 0x5f12) != '\0')) &&
      ((local_a != 0 || iVar4 != 0 &&
       (cVar3 = FUN_1608_43da((int)*(char *)(iVar4 + 0xe)), cVar3 != '\0')))) &&
     ((local_10 = (ulong *)*(long *)(iVar4 + 0x10), local_10 != (ulong *)0x0 &&
      (local_c = iVar4, iVar5 = FUN_14d0_0000(CONCAT13((int)param_1 >> 0xf,(int3)(int)param_1)),
      iVar4 = local_c, (char)iVar5 != '\0')))) {
    puVar2 = (ulong *)local_10;
    if ((*(char *)(local_c + 0x1b) == '\x03') &&
       (uVar6 = (undefined2)(*local_10 >> 0x10), iVar5 = (int)*local_10,
       *(int *)(iVar5 + 0x20) == *(int *)(iVar5 + 0x22))) {
      local_4 = *(int *)(local_c + 0x2c) - *(int *)(local_c + 0x28);
      FUN_1160_1078((ulong *)local_10,local_10._2_2_,(int *)CONCAT22(unaff_SS,&local_14),
                    (int *)CONCAT22(unaff_SS,&local_12),(int *)CONCAT22(unaff_SS,&local_2c),0);
      uVar6 = extraout_DX;
      iVar5 = FUN_1050_00b6();
      local_1e = *(byte *)(iVar5 + 0x46);
      iVar5 = FUN_1050_00b6();
      local_20 = *(int *)(iVar5 + 0x44);
      iVar5 = FUN_1050_00b6();
      local_1c = *(int *)(iVar5 + 0x4a);
      FUN_1098_0310(local_2c);
      FUN_1098_072a(local_28);
      FUN_1098_06fa((uint)local_2a);
      local_6 = FUN_1150_00b0();
      local_8 = FUN_1150_00b0();
      FUN_1098_0310(local_20);
      FUN_1098_072a(local_1c);
      FUN_1098_06fa((uint)local_1e);
      if (local_4 < local_8 + local_6) {
        return 0;
      }
    }
    FUN_1610_0000(param_1,param_2,puVar2,local_10._2_2_);
    FUN_10d8_0382(1,'\0',*(undefined4 *)((int)*local_30 + 0x5f0e));
    if (*(char *)(iVar4 + 0x1b) == '\x01') {
      FUN_1378_188c((long *)puVar2,local_10._2_2_,'\0');
      piVar1 = (int *)*puVar2;
      *(int *)(iVar4 + 0x24) = ((int *)piVar1)[4] - *piVar1;
      FUN_1610_614c((undefined4 *)0x0);
    }
    *(undefined1 *)0x3563 = 1;
    FUN_1220_0596(4,*(long *)((int)*local_30 + 0x5f0e));
    return 1;
  }
  return 0;
}


