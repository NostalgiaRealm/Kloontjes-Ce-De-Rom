
/* ==== FUN_0040c332 @ 0040c332 ==== 
 * signature: undefined4 __stdcall FUN_0040c332(ushort param_1, undefined4 param_2, int * param_3, int param_4, undefined4 param_5, undefined4 * param_6)
 * body: 0040c332-0040c649
 */

undefined4
FUN_0040c332(ushort param_1,undefined4 param_2,int *param_3,int param_4,undefined4 param_5,
            undefined4 *param_6)

{
  HPALETTE h;
  uint *puVar1;
  uint uVar2;
  int iVar3;
  HANDLE pvVar4;
  SIZE_T SVar5;
  LPVOID pvVar6;
  char *_Str;
  size_t sVar7;
  undefined4 uVar8;
  short sVar9;
  undefined2 local_c;
  ushort uStack_a;
  undefined2 uStack_8;
  undefined2 uStack_6;
  
  sVar9 = 0;
  do {
    if ((*(int *)(
                 "DELOTAWVVEWVIBWVIVOMTTUBPAHSIRCSSTXTvoom dnsTCIPTULClaPCJBOXWVCSWVCSICWVTPGRBLWVRCIPnrTCDEMXTXET0ETRSETROSALHdnsSdnstpucMideNGRCTESS"
                 + sVar9 * 4) == param_4) && ((&DAT_005340f0)[sVar9] == (uint)param_1)) {
      pvVar4 = GetClipboardData((uint)param_1);
      if (pvVar4 == (HANDLE)0x0) goto LAB_0040c438;
      SVar5 = GlobalSize(pvVar4);
      pvVar6 = GlobalLock(pvVar4);
      local_c = SUB42(pvVar6,0);
      uStack_a = (ushort)((uint)pvVar6 >> 0x10);
      if ((pvVar6 == (LPVOID)0x0) || (SVar5 < 4)) {
        GlobalUnlock(pvVar4);
        goto LAB_0040c438;
      }
      FUN_004a81cd(pvVar6,&uStack_8,4);
      if (param_3 != (int *)0x0) {
        FUN_004a7e79(param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a81cd((void *)(CONCAT22(uStack_a,local_c) + 4),(void *)*param_3,
                     CONCAT22(uStack_6,uStack_8));
      }
      uVar8 = 1;
      GlobalUnlock(pvVar4);
      goto LAB_0040c43f;
    }
    sVar9 = sVar9 + 1;
  } while (sVar9 < 0x21);
  if ((param_1 == 9) && (param_4 == 0x434c5554)) {
    h = GetClipboardData(9);
    if (h != (HPALETTE)0x0) {
      if (param_3 == (int *)0x0) {
        GetObjectA(h,2,&uStack_a);
        iVar3 = FUN_0043798e(uStack_a);
        uStack_8 = (undefined2)iVar3;
        uStack_6 = (undefined2)((uint)iVar3 >> 0x10);
      }
      else {
        puVar1 = (uint *)FUN_00437b55(h);
        uVar2 = FUN_004a7e53((int)puVar1);
        uStack_8 = (undefined2)uVar2;
        uStack_6 = (undefined2)(uVar2 >> 0x10);
        FUN_004a7e79(param_3,uVar2);
        FUN_004a81cd((void *)*puVar1,(void *)*param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a7e3a(puVar1);
      }
      uVar8 = 1;
      goto LAB_0040c43f;
    }
  }
  else if ((param_1 == 8) && (param_4 == 0x42495444)) {
    pvVar4 = GetClipboardData(8);
    if (pvVar4 != (HANDLE)0x0) {
      SVar5 = GlobalSize(pvVar4);
      uStack_8 = (undefined2)SVar5;
      uStack_6 = (undefined2)(SVar5 >> 0x10);
      if (param_3 == (int *)0x0) {
LAB_0040c527:
        uVar8 = 1;
        goto LAB_0040c43f;
      }
      FUN_005035b7(param_3,SVar5);
      uVar8 = FUN_004a82a0();
      if ((short)uVar8 == 0) {
        pvVar6 = GlobalLock(pvVar4);
        if (pvVar6 != (LPVOID)0x0) {
          FID_conflict__memcpy((void *)*param_3,pvVar6,CONCAT22(uStack_6,uStack_8));
          puVar1 = (uint *)FUN_0050350c(0);
          if (puVar1 != (uint *)0x0) {
            iVar3 = FUN_004e8230(puVar1,0x50494352,(int *)&local_c);
            if (iVar3 == 8) {
              iVar3 = *param_3;
              *(byte *)(iVar3 + 0x13) = *(byte *)(iVar3 + 0x13) | 0x80;
              *(int *)(iVar3 + 0x18) = (int)*(short *)(*puVar1 + 2);
              *(int *)(iVar3 + 0x1c) = (int)*(short *)*puVar1;
            }
            FUN_0050351c(puVar1);
          }
          GlobalUnlock(pvVar4);
          goto LAB_0040c527;
        }
        FUN_005035b7(param_3,0);
      }
    }
  }
  else if ((param_1 == 1) && (param_4 == 0x54455854)) {
    pvVar4 = GetClipboardData(1);
    if (pvVar4 != (HANDLE)0x0) {
      _Str = GlobalLock(pvVar4);
      local_c = SUB42(_Str,0);
      uStack_a = (ushort)((uint)_Str >> 0x10);
      if (_Str != (char *)0x0) {
        sVar7 = _strlen(_Str);
        uStack_8 = (undefined2)sVar7;
        uStack_6 = (undefined2)(sVar7 >> 0x10);
        if (param_3 != (int *)0x0) {
          FUN_004a7e79(param_3,sVar7);
          FUN_004a81cd((void *)CONCAT22(uStack_a,local_c),(void *)*param_3,
                       CONCAT22(uStack_6,uStack_8));
          iVar3 = 0;
          do {
            iVar3 = FUN_004f2d63(param_3,iVar3,0x527258,2,&DAT_00527254,1);
          } while (-1 < iVar3);
          iVar3 = 0;
          do {
            iVar3 = FUN_004f2d63(param_3,iVar3,0x52725c,1,&DAT_00527260,4);
          } while (-1 < iVar3);
          uVar8 = FUN_004a7e53((int)param_3);
          uStack_8 = (undefined2)uVar8;
          uStack_6 = (undefined2)((uint)uVar8 >> 0x10);
        }
        uVar8 = 1;
        GlobalUnlock(pvVar4);
        goto LAB_0040c43f;
      }
    }
  }
  else if ((param_1 == 0xc) && (param_4 == 0x736e6420)) {
    pvVar4 = GetClipboardData(0xc);
    if (pvVar4 != (HANDLE)0x0) {
      SVar5 = GlobalSize(pvVar4);
      uStack_8 = (undefined2)SVar5;
      uStack_6 = (undefined2)(SVar5 >> 0x10);
      if (param_3 != (int *)0x0) {
        pvVar6 = GlobalLock(pvVar4);
        if (pvVar6 == (LPVOID)0x0) goto LAB_0040c438;
        FUN_004a7e79(param_3,CONCAT22(uStack_6,uStack_8));
        FUN_004a81cd(pvVar6,(void *)*param_3,CONCAT22(uStack_6,uStack_8));
      }
      uVar8 = 1;
      goto LAB_0040c43f;
    }
  }
LAB_0040c438:
  uVar8 = 0;
  uStack_8 = 0xff9a;
  uStack_6 = 0xffff;
LAB_0040c43f:
  *param_6 = CONCAT22(uStack_6,uStack_8);
  return uVar8;
}


