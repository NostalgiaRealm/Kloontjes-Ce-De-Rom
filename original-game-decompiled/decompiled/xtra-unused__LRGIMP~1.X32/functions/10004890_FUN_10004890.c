
/* ==== FUN_10004890 @ 10004890 ==== 
 * signature: undefined4 __cdecl FUN_10004890(int param_1, int * param_2, int param_3, uint param_4, int param_5, int param_6, int * param_7)
 * body: 10004890-10004ae8
 */

undefined4 __cdecl
FUN_10004890(int param_1,int *param_2,int param_3,uint param_4,int param_5,int param_6,int *param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uStack_45;
  undefined1 uStack_41;
  int local_40;
  undefined4 *local_3c;
  int iStack_38;
  int iStack_34;
  int local_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  code *pcStack_1c;
  int iStack_18;
  uint uStack_10;
  int local_c;
  int iStack_8;
  int local_4;
  
  uStack_45 = (uint)(byte)uStack_45;
  uStack_41 = 0;
  local_40 = 0;
  local_3c = (undefined4 *)0x0;
  iVar1 = FUN_100010e0(param_1,param_5,&local_30,&local_4);
  if ((iVar1 == 0) && (iVar1 = FUN_100010a0(param_1,param_5,&local_c), iVar1 == 0)) {
    iVar1 = *param_7;
    local_40 = (**(code **)(iVar1 + 0x10))(param_7,0x4000);
    if (local_40 == 0) {
      uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
      uStack_41 = 0x80;
    }
    else {
      local_3c = (undefined4 *)(**(code **)(iVar1 + 0x20))(param_7,local_40);
      if (local_3c == (undefined4 *)0x0) {
        uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
        uStack_41 = 0x80;
      }
      else {
        iStack_34 = 0;
        if (0 < local_30) {
          iVar5 = 0x80;
          do {
            uVar6 = 0;
            iStack_38 = FUN_10001000(param_1,param_2,param_5,iStack_34,param_6);
            if (param_4 != 0) {
              iStack_2c = *param_2;
              pcStack_1c = *(code **)(iStack_2c + 0x24);
              do {
                iVar3 = 0;
                iVar1 = (*pcStack_1c)(param_2,iStack_38);
                if (iVar1 != 0) goto LAB_10004aad;
                iStack_28 = 1;
                iVar1 = (**(code **)(iStack_2c + 0x14))(param_2,&uStack_45,1,&iStack_28);
                if (iVar1 != 0) goto LAB_10004aad;
                if (iStack_28 != 1) {
                  uStack_45 = CONCAT31(0x40002,(byte)uStack_45);
                  uStack_41 = 0x80;
                  goto LAB_10004ab1;
                }
                iStack_38 = iStack_38 + 1;
                iVar1 = FUN_10004af0(param_2,(byte)uStack_45,local_3c,&uStack_10,param_7);
                if (iVar1 != 0) goto LAB_10004aad;
                iStack_20 = 0;
                do {
                  iStack_18 = param_4 * local_30 * iStack_20 * 0x80 + param_3;
                  iVar1 = iVar5 + -0x80;
                  iVar2 = iStack_8;
                  if (iVar5 <= iStack_8) {
                    iVar2 = iVar5;
                  }
                  iStack_24 = iVar3;
                  if (iVar5 + -0x80 < iVar2) {
                    do {
                      iVar2 = iStack_24 + 1;
                      iVar4 = param_4 * iVar1;
                      iVar1 = iVar1 + 1;
                      *(undefined1 *)(iVar4 + uVar6 + iStack_18) =
                           *(undefined1 *)(iStack_24 + (int)local_3c);
                      iVar4 = iStack_8;
                      if (iVar5 <= iStack_8) {
                        iVar4 = iVar5;
                      }
                      iStack_24 = iVar2;
                    } while (iVar1 < iVar4);
                  }
                  iVar3 = iVar3 + 0x80;
                  iStack_20 = iStack_20 + 1;
                } while (iVar3 < 0x4000);
                uVar6 = uVar6 + 1;
                iStack_38 = iStack_38 + uStack_10;
              } while (uVar6 < param_4);
            }
            iVar5 = iVar5 + 0x80;
            iStack_34 = iStack_34 + 1;
          } while (iStack_34 < local_30);
        }
      }
    }
  }
  else {
LAB_10004aad:
    uStack_45._1_3_ = (undefined3)iVar1;
    uStack_41 = (undefined1)((uint)iVar1 >> 0x18);
  }
LAB_10004ab1:
  if (local_40 != 0) {
    if (local_3c != (undefined4 *)0x0) {
      (**(code **)(*param_7 + 0x24))(param_7,local_40);
    }
    (**(code **)(*param_7 + 0x14))(param_7,local_40);
  }
  return CONCAT13(uStack_41,uStack_45._1_3_);
}


