
/* ==== FUN_004d05bf @ 004d05bf ==== 
 * signature: undefined __stdcall FUN_004d05bf(void)
 * body: 004d05bf-004d0716
 */

void FUN_004d05bf(void)

{
  LPCSTR pCVar1;
  uint uVar2;
  undefined4 unaff_EBP;
  short sVar3;
  int iVar4;
  CHAR local_130 [256];
  CHAR local_30;
  char local_2f [41];
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FID_conflict__memcpy(DAT_0052ab70,&DAT_00525628,0xcc);
  DAT_0052ab74 = 0x11;
  sVar3 = 0;
  FUN_0040bd90(local_130,s_asifont_map_0052abc0);
  uVar2 = FUN_00466ac5(local_130,0);
  local_6 = (short)uVar2;
  if (local_6 != -1) {
    if (0 < DAT_0052ab74) {
      do {
        iVar4 = (int)sVar3;
        pCVar1 = (&PTR_s_systemFont_0052562a)[iVar4 * 3];
        uVar2 = lstrlenA(pCVar1);
        FUN_00466c33(local_6,pCVar1,uVar2);
        lstrcpyA(&local_30,&DAT_0052ac68);
        if (-1 < (short)(&DAT_00525628)[iVar4 * 6]) {
          FUN_004e557f((&DAT_00525628)[iVar4 * 6],local_2f);
        }
        sVar3 = sVar3 + 1;
        lstrcatA(&local_30,&DAT_0052ac64);
        uVar2 = lstrlenA(&local_30);
        FUN_00466c33(local_6,&local_30,uVar2);
        pCVar1 = (&PTR_s_System_0052562e)[iVar4 * 3];
        uVar2 = lstrlenA(pCVar1);
        FUN_00466c33(local_6,pCVar1,uVar2);
        lstrcpyA(&local_30,&DAT_0052ac68);
        lstrcatA(&local_30,
                 *(LPCSTR *)
                  ((int)&PTR_s_DontCare_0052ac20 +
                  (uint)((byte)(&DAT_00525633)[iVar4 * 0xc] >> 2 & 0xfc)));
        lstrcatA(&local_30,&DAT_0052ac60);
        uVar2 = lstrlenA(&local_30);
        FUN_00466c33(local_6,&local_30,uVar2);
      } while (sVar3 < DAT_0052ab74);
    }
    FUN_00466b4a(local_6);
  }
  return;
}


