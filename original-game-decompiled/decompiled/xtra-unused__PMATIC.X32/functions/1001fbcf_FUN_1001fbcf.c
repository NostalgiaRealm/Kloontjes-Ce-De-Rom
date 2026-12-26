
/* ==== FUN_1001fbcf @ 1001fbcf ==== 
 * signature: undefined __fastcall FUN_1001fbcf(int * param_1)
 * body: 1001fbcf-1001fc5f
 */

void __fastcall FUN_1001fbcf(int *param_1)

{
  code *pcVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  
  bVar2 = true;
  pcVar1 = *(code **)(*param_1 + 0x54);
  do {
    if (bVar2) {
      iVar5 = 0;
      do {
        BVar3 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
        if (BVar3 != 0) break;
        iVar4 = (**(code **)(*param_1 + 0x3c))(iVar5);
        if (iVar4 == 0) {
          bVar2 = false;
        }
        iVar5 = iVar5 + 1;
      } while (bVar2);
    }
    do {
      iVar5 = (*pcVar1)();
      if (iVar5 == 0) {
        (**(code **)(*param_1 + 0x40))();
        return;
      }
      if ((!bVar2) && (iVar5 = (**(code **)(*param_1 + 0x58))(param_1 + 0xc), iVar5 != 0)) {
        bVar2 = true;
      }
      BVar3 = PeekMessageA((LPMSG)(param_1 + 0xc),(HWND)0x0,0,0,0);
    } while (BVar3 != 0);
  } while( true );
}


