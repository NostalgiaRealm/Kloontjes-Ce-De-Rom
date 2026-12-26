
/* ==== FUN_1330_0fb8 @ 1330:0fb8 ==== 
 * signature: undefined4 __stdcall16far FUN_1330_0fb8(uint param_1, undefined1 * param_2, int param_3, int param_4, int param_5, int param_6)
 * body: 1330:0fb8-1330:1016;1330:1018-1330:1034;1330:1036-1330:10cb
 */

undefined4 __stdcall16far
FUN_1330_0fb8(uint param_1,undefined1 *param_2,int param_3,int param_4,int param_5,int param_6)

{
  uint *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined2 uVar9;
  char *unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_6;
  uint local_4;
  
  iVar4 = param_4 / 2;
  uVar3 = iVar4 * 2;
  uVar6 = DAT_1628_2a22;
  puVar7 = DAT_1628_2a20;
  if (299 < uVar3) {
    unaff_CS = (char *)0x1248;
    FUN_1248_0cb4((ulong)((uVar3 + 0x7e) / 0x7f + uVar3));
    uVar6 = DAT_1628_03a2;
    puVar7 = DAT_1628_03a0;
  }
  local_a = (uint *)CONCAT22(uVar6,puVar7);
  local_4 = (uint)(0xfa < param_4);
  local_6 = 0;
  while ((local_6 < param_3 && (-1 < param_6))) {
    if (param_6 < 2) {
      (*DAT_1628_2a24)(unaff_CS,param_4,local_a);
      unaff_CS = (char *)s_Formats_1628_11a5 + 3;
      FUN_11a8_01ee((long)param_4,(undefined1 *)local_a);
    }
    else {
      if (param_6 != 3) break;
      unaff_CS = (char *)0x1248;
      FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&param_1),uVar3,(long *)CONCAT22(unaff_SS,&local_a),
                    local_4,3);
    }
    uVar6 = local_a._2_2_;
    if (param_5 == 3) {
      uVar9 = (undefined2)((ulong)param_2 >> 0x10);
      puVar8 = (undefined1 *)param_2;
      puVar7 = (uint *)local_a;
      iVar5 = iVar4;
      do {
        puVar1 = puVar7;
        puVar7 = puVar7 + 1;
        uVar6 = *puVar1;
        *puVar8 = (char)((uVar6 & 0x1f) * 0x21 >> 2);
        puVar8[1] = (char)((uVar6 >> 5 & 0x1f) * 0x21 >> 2);
        puVar2 = puVar8 + 3;
        puVar8[2] = (char)((uVar6 >> 10 & 0x1f) * 0x21 >> 2);
        puVar8 = puVar8 + 4;
        *puVar2 = 0;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_2 = (undefined1 *)CONCAT22(uVar9,puVar8);
    }
    local_6 = local_6 + 1;
  }
  return CONCAT22(uVar6,param_1);
}


