
/* ==== FUN_1608_5a34 @ 1608:5a34 ==== 
 * signature: int __stdcall16far FUN_1608_5a34(char param_1)
 * body: 1608:5a34-1608:5a68;1608:5a6a-1608:5bf4
 */

int __stdcall16far FUN_1608_5a34(char param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int extraout_DX;
  int extraout_DX_00;
  char *pcVar6;
  undefined2 unaff_SS;
  int *piVar7;
  byte local_12a [262];
  undefined4 local_24;
  int local_20;
  int local_1e;
  uint local_1c [3];
  ulong *local_16;
  undefined4 local_12;
  uint local_e;
  int *local_c;
  uint *local_a;
  int local_8;
  uint local_6;
  uint local_4;
  
  local_8 = 0;
  bVar1 = *(byte *)((int)*DAT_1628_270a + 6);
  if ((bVar1 & 4) == 0) {
    if ((bVar1 & 8) == 0) {
      if ((bVar1 & 0x10) == 0) {
        return 0;
      }
      pcVar6 = (char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 0xd;
      local_4 = -1;
    }
    else {
      pcVar6 = (char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 3;
      local_4 = 2;
    }
  }
  else {
    pcVar6 = (char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 3;
    local_4 = 1;
  }
  if ((param_1 != '\0') &&
     (local_8 = FUN_12d8_0226((ulong)(*(byte *)((int)*DAT_1628_270a + 6) & 0x1c),(int)pcVar6),
     local_8 != 0)) {
    FUN_15d0_9e22((undefined *)0x0,0x26ac0000);
    return local_8;
  }
  FUN_1260_009e(CONCAT22((char *)s_R6020___unexpected_QuickWin_erro_1628_2131 + 3,local_4),
                (byte *)CONCAT22(unaff_SS,local_12a));
  local_16 = FUN_10b0_082c((int)pcVar6,0x444c4f47);
  FUN_1608_5d3c((int *)0x1906,(uint *)&UINT_1628_1620,(int *)*local_16);
  piVar7 = FUN_1260_050e(0xffffffff,(int *)0x0,(int)pcVar6);
  local_a = (uint *)((ulong)piVar7 >> 0x10);
  piVar2 = (int *)piVar7;
  FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_12));
  FUN_1608_6fbe((int)piVar2,local_a);
  local_1c[1] = 0;
  local_1c[2] = 0;
  local_1c[0] = 0;
  FUN_1040_0830((uint *)CONCAT22(unaff_SS,local_1c));
  local_1c[1] = 0xffff;
  local_1c[2] = 0xffff;
  local_1c[0] = 0xffff;
  FUN_1018_011e((uint *)CONCAT22(unaff_SS,local_1c));
  FUN_10f8_0a28((int)piVar2,(int)local_a);
  FUN_1260_0670((int)piVar2,local_a);
  iVar3 = extraout_DX;
  if (local_4 != -1) {
    FUN_1248_0136((undefined4 *)CONCAT22(unaff_SS,&local_24),(ulong **)CONCAT22(unaff_SS,&local_16),
                  (uint *)CONCAT22(unaff_SS,&local_e),2,(int *)CONCAT22(local_a,piVar2));
    FUN_1098_0310(1);
    FUN_1098_06fa(1);
    FUN_10a0_1184(1);
    FUN_1098_072a(0x12);
    iVar3 = FUN_1270_0fda();
    FUN_1090_02b0(CONCAT22((-local_24._2_2_ - (iVar3 - local_1e)) / 2 + local_24._2_2_,local_20 + -4
                          ));
    FUN_1270_0d80(local_12a,unaff_SS);
    iVar3 = extraout_DX_00;
  }
  uVar4 = FUN_1010_03a0();
  local_6 = uVar4 + 0x78;
  uVar4 = iVar3 + (uint)(0xff87 < uVar4);
  local_c = piVar2;
  local_4 = uVar4;
  do {
    do {
      uVar5 = FUN_1010_03a0();
    } while (uVar4 < local_4);
  } while ((uVar4 <= local_4) && (uVar5 < local_6));
  FUN_1608_6fbe((int)local_12,(uint *)((ulong)local_12 >> 0x10));
  FUN_1260_0616((int)piVar2,local_a);
  return local_8;
}


