
/* ==== FUN_10003470 @ 10003470 ==== 
 * signature: undefined __thiscall FUN_10003470(void * this, int * param_1, undefined4 * param_2)
 * body: 10003470-100037b2
 */

void __thiscall FUN_10003470(void *this,int *param_1,undefined4 *param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte bStack_19;
  ushort local_18;
  byte local_16;
  byte bStack_15;
  undefined2 local_14;
  undefined2 uStack_12;
  code *local_10;
  uint uStack_c;
  int local_8;
  code *local_4;
  
  local_18 = (short)*(undefined4 *)((int)this + 8) + 7U & 0xfff8;
  bVar5 = 0;
  local_8 = *param_1;
  local_10 = *(code **)(local_8 + 0x14);
  local_4 = local_10;
LAB_100034a3:
  do {
    while( true ) {
      iVar2 = (*local_4)(param_1,&local_16,2,&local_14);
      bVar1 = bStack_15;
      if (iVar2 != 0) {
        return;
      }
      iVar2 = 0;
      if (CONCAT22(uStack_12,local_14) != 2) {
        iVar2 = -0x7ffbffff;
      }
      if (iVar2 != 0) {
        return;
      }
      if (local_16 == 0) break;
      uVar3 = 0;
      if (local_16 != 0) {
        uStack_c = (uint)local_16;
        do {
          if ((uVar3 & 1) == 0) {
            bVar6 = bVar1;
            if ((bVar5 & 1) == 0) goto LAB_10003784;
            FUN_100013e0(param_2,&bStack_19);
            FUN_100013b0(param_2,(bVar1 >> 4 ^ bStack_19) & 0xf ^ bStack_19);
          }
          else if ((bVar5 & 1) == 0) {
            bVar6 = bVar1 << 4;
LAB_10003784:
            FUN_100013b0(param_2,bVar6);
            FUN_10001410(param_2,-1);
          }
          else {
            FUN_100013e0(param_2,&bStack_19);
            FUN_100013b0(param_2,(bStack_19 ^ bVar1) & 0xf ^ bStack_19);
          }
          bVar5 = bVar5 + 1;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < (int)uStack_c);
      }
    }
    uVar3 = (uint)bStack_15;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        FUN_10001440(param_2);
        return;
      }
      if (uVar3 == 2) {
        iVar2 = (*local_10)(param_1,&local_16,2,&local_14);
        if (iVar2 != 0) {
          return;
        }
        iVar2 = 0;
        if (CONCAT22(uStack_12,local_14) != 2) {
          iVar2 = -0x7ffbffff;
        }
        if (iVar2 != 0) {
          return;
        }
        if ((local_16 != 0) || (bStack_15 != 0)) {
          uVar3 = (uint)local_16 + (CONCAT12(local_16,local_18) & 0xffff) * (uint)bStack_15;
          if ((bVar5 & 1) != 0) {
            uVar3 = uVar3 - 1;
          }
          param_2 = param_2 + (uVar3 & 0xfffffffe) * 0x107;
          bVar5 = bVar5 + local_16;
        }
      }
      else {
        uVar4 = 0;
        uStack_c = CONCAT31(uStack_c._1_3_,bStack_15);
        if (bStack_15 != 0) {
          do {
            if ((uVar4 & 1) == 0) {
              iVar2 = (**(code **)(local_8 + 0x18))(param_1,&local_16,1,&local_14);
              if (iVar2 != 0) {
                return;
              }
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 1) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 != 0) {
                return;
              }
              bVar1 = local_16;
              if ((bVar5 & 1) == 0) goto LAB_100035d4;
              FUN_100013e0(param_2,&bStack_19);
              FUN_100013b0(param_2,(local_16 >> 4 ^ bStack_19) & 0xf ^ bStack_19);
            }
            else {
              iVar2 = (*local_10)();
              if (iVar2 != 0) {
                return;
              }
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 1) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 != 0) {
                return;
              }
              if ((bVar5 & 1) == 0) {
                bVar1 = local_16 << 4;
LAB_100035d4:
                FUN_100013b0(param_2,bVar1);
                FUN_10001410(param_2,-1);
              }
              else {
                FUN_100013e0(param_2,&bStack_19);
                FUN_100013b0(param_2,(bStack_19 ^ local_16) & 0xf ^ bStack_19);
              }
            }
            bVar5 = bVar5 + 1;
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < (int)uVar3);
        }
        if ((uStack_c & 2) == 0) {
          if ((uStack_c & 1) != 0) {
            iVar2 = (*local_10)(param_1,&local_16,2,&local_14);
            if (iVar2 == 0) {
              iVar2 = 0;
              if (CONCAT22(uStack_12,local_14) != 2) {
                iVar2 = -0x7ffbffff;
              }
              if (iVar2 == 0) goto LAB_100034a3;
            }
            return;
          }
        }
        else {
          iVar2 = (*local_10)(param_1,&local_16,1,&local_14);
          if (iVar2 != 0) {
            return;
          }
          iVar2 = 0;
          if (CONCAT22(uStack_12,local_14) != 1) {
            iVar2 = -0x7ffbffff;
          }
          if (iVar2 != 0) {
            return;
          }
        }
      }
      goto LAB_100034a3;
    }
    iVar2 = FUN_10001440(param_2);
    if (iVar2 != 0) {
      return;
    }
    bVar5 = 0;
  } while( true );
}


