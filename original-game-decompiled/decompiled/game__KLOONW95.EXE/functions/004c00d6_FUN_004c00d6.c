
/* ==== FUN_004c00d6 @ 004c00d6 ==== 
 * signature: undefined4 __stdcall FUN_004c00d6(void)
 * body: 004c00d6-004c0261
 */

undefined4 FUN_004c00d6(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *extraout_EAX;
  int *extraout_EAX_00;
  int iVar3;
  int iVar4;
  size_t _Size;
  short sVar5;
  int *piVar6;
  undefined4 unaff_EBP;
  undefined2 *puVar7;
  undefined4 local_24 [2];
  undefined4 local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  int *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  uVar2 = FUN_004e02e4();
  local_6 = (short)uVar2;
  DAT_0052a2a0 = FUN_00503670(0x90);
  if (DAT_0052a2a0 != (int *)0x0) {
    FUN_004e1660(DAT_0052e5f6);
    FUN_004dfe9e(0x74696c6c,1);
    local_c = extraout_EAX;
    if (extraout_EAX != (int *)0x0) {
      sVar5 = 0;
      while( true ) {
        puVar7 = (undefined2 *)(sVar5 * 6 + *local_c);
        local_10 = CONCAT22(local_10._2_2_,sVar5 + 1);
        piVar6 = (int *)(sVar5 * 0x12 + *DAT_0052a2a0);
        FUN_004dfe9e(0x74696c65,sVar5 + 1);
        if (extraout_EAX_00 == (int *)0x0) break;
        FUN_00410019((undefined1 *)puVar7);
        FUN_00410019((undefined1 *)(puVar7 + 1));
        FUN_00410019((undefined1 *)(puVar7 + 2));
        FUN_004dece3((undefined2 *)local_24,0,0,*puVar7,puVar7[1]);
        FUN_004bdcab(puVar7[2],local_24,piVar6);
        if (DAT_0052e600 != 0) break;
        iVar3 = FUN_00503542(*piVar6);
        iVar4 = FUN_00503542((int)extraout_EAX_00);
        if (iVar3 == iVar4) {
          puVar1 = (undefined4 *)*piVar6;
          _Size = FUN_00503542((int)puVar1);
          FID_conflict__memcpy((void *)*puVar1,(void *)*extraout_EAX_00,_Size);
        }
        else {
          local_14 = *extraout_EAX_00;
          local_18 = FUN_00503542((int)extraout_EAX_00);
          local_18 = local_18 + *extraout_EAX_00;
          local_1c = *(undefined4 *)*piVar6;
          for (iVar3 = FUN_00503542(*piVar6); 0 < iVar3; iVar3 = iVar3 - iVar4) {
            iVar4 = iVar3;
            if (0x7f < iVar3) {
              iVar4 = 0x7f;
            }
            FUN_004e8d31(&local_14,local_18 - local_14,&local_1c,(short)iVar4);
          }
        }
        FUN_004e0a8f((int)extraout_EAX_00);
        sVar5 = (short)local_10;
        if (7 < (short)local_10) {
          FUN_004e0a8f((int)local_c);
          FUN_004e1660(local_6);
          return 1;
        }
      }
    }
  }
  FUN_004e0a8f((int)local_c);
  FUN_004e1660(local_6);
  FUN_004c02ec();
  return 0;
}


