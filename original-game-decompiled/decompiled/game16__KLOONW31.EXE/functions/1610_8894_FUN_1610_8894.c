
/* ==== FUN_1610_8894 @ 1610:8894 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_8894(int * param_1, undefined2 * param_2, ulong param_3, int param_4, int param_5, long param_6, undefined4 * param_7, undefined2 param_8)
 * body: 1610:8894-1610:899d;1610:89ac-1610:89b2;1610:89b4-1610:89ba;1610:89bc-1610:89d0;1610:89d2-1610:8a4c
 */

undefined2 __stdcall16far
FUN_1610_8894(int *param_1,undefined2 *param_2,ulong param_3,int param_4,int param_5,long param_6,
             undefined4 *param_7,undefined2 param_8)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  char local_110;
  char local_10f;
  byte local_10e [262];
  undefined4 *local_8;
  int local_4;
  
  if (param_2 == (undefined2 *)0x0) {
    return 0xffce;
  }
  *(undefined1 *)param_2 = 0;
  if (param_1 != (int *)0x0) {
    param_1[0] = 0;
    param_1[1] = 0;
  }
  if (param_6 < 0) {
    return 0xffce;
  }
  uVar9 = (undefined2)((ulong)*param_7 >> 0x10);
  iVar7 = (int)*param_7;
  if (*(long *)(iVar7 + 8) <= param_6) {
    return 0xffce;
  }
  local_8 = (undefined4 *)*(long *)((int)param_6 * 4 + iVar7 + 0x14);
  if (local_8 == (undefined4 *)0x0) {
    return 0xffce;
  }
  if (param_5 == 0) {
    if (param_4 == 2) {
      uVar1 = *(uint *)((int)*local_8 + 6) & 2;
    }
    else {
      if (param_4 != 3) {
        if (param_4 == 4) {
          FUN_1120_0a98(0x10,param_2,
                        (undefined2 *)
                        CONCAT22((int)((ulong)*local_8 >> 0x10),(undefined2 *)((int)*local_8 + 8)));
          return 0;
        }
        goto LAB_1610_891e;
      }
      uVar1 = *(uint *)((int)*local_8 + 6) & 1;
    }
    *(bool *)param_2 = uVar1 != 0;
    return 0;
  }
LAB_1610_891e:
  iVar7 = param_5;
  local_4 = FUN_1240_0000((undefined4 *)local_8,(int)((ulong)local_8 >> 0x10));
  uVar5 = param_3;
  do {
    if (uVar5 == 7) {
      return 0xffce;
    }
    iVar8 = 0;
    param_3._0_2_ = (uint)uVar5;
    param_3._2_2_ = (int)(uVar5 >> 0x10);
    iVar3 = param_3._2_2_;
    if (0 < local_4) {
      puVar4 = (undefined4 *)local_8;
      do {
        iVar6 = FUN_11a8_0000(0x108,(undefined2 *)CONCAT22(unaff_SS,&local_110),iVar8,
                              (undefined4 *)CONCAT22((int)((ulong)local_8 >> 0x10),puVar4));
        bVar2 = iVar7 != 0;
        iVar7 = 0;
        if ((((bVar2 || iVar6 != 0) && (iVar7 = (int)local_110 >> 0xf, local_110 == param_4)) &&
            (iVar7 == param_5)) &&
           ((uVar5 == 0 ||
            ((iVar7 = (int)local_10f >> 0xf, (int)local_10f == (uint)param_3 &&
             (iVar7 == param_3._2_2_)))))) {
          FUN_1170_05a2((undefined2 *)param_2,param_2._2_2_,local_10e,unaff_SS);
          if (param_1 != (int *)0x0) {
            *param_1 = (int)local_10f;
            ((int *)param_1)[1] = (int)local_10f >> 0xf;
            return 0;
          }
          return 0;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < local_4);
    }
    if (param_3._2_2_ == 0) {
      switch((uint)param_3) {
      case 0:
      case 3:
      case 6:
        param_3._0_2_ = 7;
        break;
      case 1:
      case 2:
        param_3._0_2_ = 3;
        break;
      case 4:
      case 5:
        param_3._0_2_ = 6;
        break;
      default:
        goto switchD_1610_8999_default;
      }
      param_3 = (ulong)(uint)param_3;
      uVar5 = param_3;
    }
switchD_1610_8999_default:
    param_3 = uVar5;
    uVar5 = param_3;
    iVar7 = iVar3;
  } while( true );
}


