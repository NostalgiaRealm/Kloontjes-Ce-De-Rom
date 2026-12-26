
/* ==== FUN_0050224f @ 0050224f ==== 
 * signature: undefined4 __stdcall FUN_0050224f(int * param_1, int param_2, uint param_3, char param_4, undefined4 param_5, undefined1 * param_6)
 * body: 0050224f-005024bd
 */

undefined4
FUN_0050224f(int *param_1,int param_2,uint param_3,char param_4,undefined4 param_5,
            undefined1 *param_6)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  size_t sVar4;
  undefined3 extraout_var;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_var_00;
  undefined4 uVar8;
  undefined2 extraout_var_01;
  undefined2 uVar9;
  byte *pbVar10;
  byte local_12c [264];
  char local_24;
  char local_23;
  char local_22;
  uint local_14;
  undefined4 local_10;
  uint local_c;
  uint *local_8;
  
  local_c = 0;
  local_8 = (uint *)0x0;
  *param_6 = 0;
  puVar2 = FUN_00427544(0x58747261);
  uVar3 = FUN_0042641c(puVar2,param_2,param_3);
  uVar6 = uVar3 & 0xffff;
  if ((short)uVar3 == 0) {
    _memset(&local_24,0,0x18);
    uVar3 = FUN_0042760d((int)puVar2,0x58696e66,&local_8);
    uVar6 = uVar3 & 0xffff;
    if ((short)uVar3 == 0) {
      sVar4 = FUN_005038a0(local_8);
      if (0x17 < sVar4) {
        sVar4 = 0x18;
      }
      FID_conflict__memcpy(&local_24,(void *)*local_8,sVar4);
      uVar3 = FUN_00502f6f(&local_8);
      if (local_24 == '\x01') {
        if (local_22 != '\x02') {
          local_14 = FUN_005030cf(local_14);
          local_10 = FUN_005030cf(local_10);
        }
        uVar3 = FUN_0042760d((int)puVar2,0x586e616d,&local_8);
        uVar6 = uVar3 & 0xffff;
        if ((short)uVar3 == 0) {
          sVar4 = FUN_005038a0(local_8);
          FID_conflict__memcpy(local_12c,(void *)*local_8,sVar4);
          pbVar10 = local_12c;
          if (param_4 == '\0') {
            uVar3 = FUN_00458410();
            FUN_00503a98(uVar3,pbVar10);
          }
          FUN_004ba024(param_1,(int)local_12c);
          bVar1 = FUN_004babff(param_1);
          uVar3 = CONCAT31(extraout_var,bVar1);
          if (!bVar1) {
            uVar8 = FUN_004df492(param_1,&local_c);
            if (local_c == 0) {
              return uVar8;
            }
            FUN_004df72d(local_c);
            FUN_004df6b1(local_c,'\x03');
            uVar3 = FUN_004df5cb(local_c);
            uVar6 = uVar3 & 0xffff;
            if ((short)uVar3 == 0) {
              uVar3 = FUN_0042760d((int)puVar2,0x58546466,&local_8);
              uVar6 = uVar3 & 0xffff;
              if ((short)uVar3 == 0) {
                uVar3 = FUN_005038a0(local_8);
                if ((local_23 == '\x01') && ((int)uVar3 < (int)local_14)) {
                  puVar5 = (uint *)FUN_00502f4f(local_14,1);
                  if (puVar5 == (uint *)0x0) {
                    uVar6 = 0xff94;
                    uVar3 = 0;
                    goto LAB_00502467;
                  }
                  uVar6 = FUN_005024be((int)local_8,puVar5);
                  uVar3 = local_14;
                  if (uVar6 != 0) {
                    uVar3 = FUN_00502f5f(puVar5);
                    goto LAB_00502467;
                  }
                  FUN_00502f5f(local_8);
                  local_8 = puVar5;
                }
                uVar6 = FUN_005038de(local_8);
                uVar7 = FUN_004df33d(local_c,uVar6,uVar3);
                uVar6 = uVar7 & 0xffff;
                FUN_00503904(local_8);
                uVar3 = FUN_00502f6f(&local_8);
                if ((short)uVar7 == 0) {
                  FUN_004df5a8(local_c);
                  uVar3 = FUN_004df670(local_c);
                }
              }
            }
          }
        }
      }
      else {
        uVar6 = 0xd07;
      }
    }
  }
LAB_00502467:
  uVar9 = (undefined2)(uVar3 >> 0x10);
  if (puVar2 != (uint *)0x0) {
    FUN_00427580((int)puVar2,'\0');
    FUN_00425ce6((uint)puVar2);
    uVar9 = extraout_var_00;
  }
  if (local_8 != (uint *)0x0) {
    uVar8 = FUN_00502f5f(local_8);
    uVar9 = (undefined2)((uint)uVar8 >> 0x10);
  }
  if (local_c != 0) {
    if ((short)uVar6 == 0) {
      *param_6 = 1;
    }
    else {
      FUN_004df670(local_c);
      FUN_004df906(local_c);
    }
    FUN_004df28a(local_c);
    uVar9 = extraout_var_01;
  }
  return CONCAT22(uVar9,(short)uVar6);
}


