
/* ==== FUN_1610_81ec @ 1610:81ec ==== 
 * signature: uint __stdcall16far FUN_1610_81ec(undefined4 param_1, long * param_2, undefined4 * param_3, int param_4)
 * body: 1610:81ec-1610:82d2;1610:82d4-1610:82e3
 */

uint __stdcall16far FUN_1610_81ec(long param_1,long *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  undefined1 uVar4;
  byte *pbVar3;
  undefined1 extraout_AH;
  int iVar5;
  int iVar6;
  undefined2 unaff_SS;
  long lVar7;
  undefined4 uVar8;
  byte local_10e [246];
  undefined2 local_18 [8];
  char local_8;
  char local_7;
  uint local_6;
  int local_4;
  
  local_8 = '\0';
  local_7 = '\0';
  uVar2 = 0;
  if (param_4 != 0 || param_3 != (undefined4 *)0x0) {
    if (param_1 != 0) {
      FUN_1120_0bea(0x10,(undefined2 *)CONCAT22(unaff_SS,local_18));
      lVar7 = FUN_1580_0000();
      if (lVar7 == 0) {
        local_8 = '\x01';
      }
    }
    if (param_2 != (long *)0x0) {
      local_7 = '\x01';
    }
    local_4 = 0;
    uVar8 = FUN_1610_81c2(param_3,param_4);
    uVar2 = (uint)uVar8;
    iVar6 = local_4;
    local_6 = uVar2;
    if (0 < (int)uVar2) {
      do {
        iVar5 = iVar6 >> 0xf;
        if (local_8 != '\0') {
          FUN_1610_8894((int *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_10e),0,4,0,(long)iVar6,
                        param_3,param_4);
          lVar7 = FUN_1580_0000();
          uVar2 = (uint)lVar7;
          uVar4 = (undefined1)((ulong)lVar7 >> 8);
          if (lVar7 != 0) goto LAB_1610_82d4;
        }
        if (local_7 != '\0') {
          FUN_1610_8894((int *)0x0,(undefined2 *)CONCAT22(unaff_SS,local_10e),5,6,0,(long)iVar6,
                        param_3,param_4);
          pbVar3 = (byte *)FUN_1180_0cf0((long *)param_2,(uint)((ulong)param_2 >> 0x10));
          bVar1 = FUN_1188_017c(local_10e,unaff_SS,pbVar3,iVar5);
          uVar2 = CONCAT11(extraout_AH,bVar1);
          uVar4 = 0;
          if (uVar2 == 0) {
LAB_1610_82d4:
            return CONCAT11(uVar4,1);
          }
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)local_6);
    }
  }
  return uVar2 & 0xff00;
}


