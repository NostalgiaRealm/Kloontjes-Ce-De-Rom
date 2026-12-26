
/* ==== FUN_0040d078 @ 0040d078 ==== 
 * signature: undefined4 __stdcall FUN_0040d078(HINSTANCE param_1, int param_2, undefined4 param_3, undefined4 param_4)
 * body: 0040d078-0040d159
 */

undefined4 FUN_0040d078(HINSTANCE param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_ESI;
  int iVar2;
  
  iVar2 = 0;
  GlobalCompact(0xffffffff);
  DAT_0052d108 = &DAT_00527088;
  FUN_0050efc0((ushort *)&DAT_0052d008,0x100);
  if (param_2 == 0) {
    iVar1 = FUN_0040c8af(param_1,0x1000);
    if (iVar1 != 0) {
      iVar1 = __setjmp3((undefined4 *)&DAT_0052cfc8,0,unaff_ESI,iVar2);
      if (iVar1 == 0) {
        iVar1 = FUN_0040cfae(param_1,param_4);
        if (iVar1 != 0) {
          iVar2 = FUN_004bef10();
        }
      }
      FUN_0040d15a((uint)(iVar2 != 0));
      if (DAT_005371b4 != (HWND)0x0) {
        DestroyWindow(DAT_005371b4);
      }
      if (((byte)DAT_005272e8 & 1) != 0) {
        UnregisterClassA(s_ASISubMDIWndClass_00527218,param_1);
      }
      UnregisterClassA(s_MMDialogWndClass_00527274,param_1);
      UnregisterClassA(s_ASISubWndClass_0052722c,param_1);
      UnregisterClassA(s_ASIMainWndClass_0052723c,param_1);
    }
  }
  return 0;
}


