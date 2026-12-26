
/* ==== FUN_12f8_1386 @ 12f8:1386 ==== 
 * signature: int __stdcall16far FUN_12f8_1386(long param_1, undefined4 param_2, undefined4 * param_3)
 * body: 12f8:1386-12f8:156a;12f8:156c-12f8:160c;12f8:160e-12f8:1644;12f8:1646-12f8:168a;12f8:168c-12f8:1690;12f8:1692-12f8:16a3
 */

int __stdcall16far FUN_12f8_1386(long param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  char extraout_AH;
  int iVar5;
  ulong *puVar6;
  int iVar7;
  undefined2 uVar8;
  undefined2 unaff_SS;
  undefined4 uVar9;
  undefined4 local_2a;
  int local_22 [4];
  int local_1a;
  undefined4 local_18;
  undefined *local_14;
  undefined2 local_12;
  long local_10;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  if (*(char *)((int)*param_3 + 0x11) == -1) {
    do {
      uVar4 = FUN_1310_099c();
    } while ((char)uVar4 != '\0');
  }
  else {
    FUN_12f8_12cc(param_1,(undefined4 *)param_3,param_3._2_2_);
    local_4 = *(undefined2 *)((int)*param_3 + 0x124);
    local_8._2_2_ = FUN_12f8_1142(param_2,param_3);
    if ((local_8._2_2_ != 0) && (*(int *)((int)*param_3 + 0x124) == *(int *)0x22a)) {
      *(undefined2 *)0x230 = (undefined4 *)param_3;
      *(int *)0x232 = param_3._2_2_;
      *(int *)0x22e = local_8._2_2_;
    }
    if (*(int *)((int)*param_3 + 0x124) == *(int *)0x22a) {
      cVar3 = FUN_1028_09c4();
      if (cVar3 != '\0') {
        GETCURSORPOS(0x1028,&local_18);
        SCREENTOCLIENT(0x1778,&local_18,unaff_SS);
        if (((((*(int *)0x22c == 0) || (*(int *)0x22c == 1)) || (*(int *)0x22c == 6)) ||
            ((*(int *)0x22c == 7 || (*(int *)0x22c == 2)))) || (*(int *)0x22c == 3)) {
          SENDMESSAGE(0x1778,local_18,0x2010000);
        }
      }
      do {
        if (*(int *)0x22e == 0x81) {
          FUN_12f8_0eca(*(int *)0x236,(undefined4 *)*(undefined4 *)0x230);
        }
        uVar4 = FUN_1310_099c();
      } while (((char)uVar4 != '\0') && (*(int *)0x234 != 0));
      *(undefined4 *)0x230 = 0;
      *(undefined2 *)0x234 = 0;
      *(undefined2 *)0x22a = 0;
      FUN_12f8_129a();
      return *(int *)0x22e;
    }
    iVar7 = local_4;
    GETDLGCTRLID();
    if (extraout_AH != -3) {
      return local_8._2_2_;
    }
    iVar5 = FUN_12f8_1142(param_2,param_3);
    if (0x80 < iVar5) {
      local_8 = (code *)*(long *)((int)*param_3 + 0x18);
      if (local_8 != (code *)0x0) {
        uVar9 = (*(code *)local_8)();
        uVar8 = (undefined2)((ulong)uVar9 >> 0x10);
        if ((int)uVar9 == 0) {
          puVar6 = (ulong *)FUN_1060_0590();
          local_c = (ulong *)CONCAT22(uVar8,puVar6);
          (*(code *)local_8)();
          local_2a = param_2;
          (*(code *)local_8)(0x1060,&local_2a);
          if (*(int *)&DAT_1628_023c == 1) {
            local_14 = (undefined *)0x0;
            local_12 = 0;
          }
          else {
            local_14 = *(undefined **)(undefined4 *)&DAT_1628_0238;
            local_12 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_0238 + 2);
          }
          local_10 = FUN_1380_016e((undefined *)CONCAT22(local_12,local_14),local_1a,
                                   (int *)CONCAT22(unaff_SS,local_22),
                                   (int *)CONCAT22(unaff_SS,&local_2a),param_2,local_c);
          if ((local_10 != 0) && (local_10 != -0x7fff8000)) {
            (*(code *)local_8)();
          }
          FUN_1060_081e(local_c);
        }
      }
      FUN_12f8_129a();
      return iVar5;
    }
    FUN_12f8_0d3a(iVar5,param_3);
    local_8._0_2_ = (code *)SETCAPTURE(0x1778,*(undefined2 *)((int)*param_3 + 0x124),iVar7);
    local_4 = iVar5;
    uVar4 = FUN_1310_099c();
    cVar3 = (char)uVar4;
    iVar2 = iVar5;
    iVar7 = local_4;
    iVar1 = local_4;
    while (local_4 = iVar2, cVar3 != '\0') {
      iVar7 = FUN_12f8_1246((undefined4 *)param_3,param_3._2_2_);
      if (iVar7 != 0) {
        local_8._2_2_ = iVar7;
        if (iVar7 != iVar5) {
          local_8._2_2_ = 0;
        }
        FUN_12f8_0d3a(local_8._2_2_,param_3);
        if ((*(int *)&DAT_1628_023c == 1) || (*(int *)&DAT_1628_023c == 2)) {
          (**(code **)(undefined4 *)&DAT_1628_0238)();
        }
      }
      uVar4 = FUN_1310_099c();
      iVar2 = local_4;
      iVar7 = iVar5;
      iVar1 = local_4;
      cVar3 = (char)uVar4;
    }
    local_4 = iVar1;
    FUN_12f8_129a();
    SETCAPTURE(0x1310,(code *)local_8);
    FUN_12f8_0d3a(0,param_3);
    iVar5 = FUN_12f8_1246((undefined4 *)param_3,param_3._2_2_);
    if (iVar5 == iVar7) {
      return iVar7;
    }
  }
  return 0;
}


