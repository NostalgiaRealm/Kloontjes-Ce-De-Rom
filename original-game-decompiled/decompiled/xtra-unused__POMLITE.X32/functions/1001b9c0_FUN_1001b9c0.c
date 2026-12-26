
/* ==== FUN_1001b9c0 @ 1001b9c0 ==== 
 * signature: undefined __thiscall FUN_1001b9c0(void * this, LPCSTR param_1)
 * body: 1001b9c0-1001bacc
 */

void __thiscall FUN_1001b9c0(void *this,LPCSTR param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  LPCSTR pCVar4;
  int iVar5;
  CHAR local_104 [256];
  
  uVar1 = GetWindowLongA(*(HWND *)((int)this + 0x1c),-0x10);
  if ((uVar1 & 0x4000) == 0) {
    lstrcpyA(local_104,*(LPCSTR *)((int)this + 0xa8));
    if (param_1 != (LPCSTR)0x0) {
      lstrcatA(local_104,&DAT_1002aa08);
      lstrcatA(local_104,param_1);
      iVar5 = *(int *)((int)this + 0x34);
      if (0 < iVar5) {
        pCVar4 = &DAT_1002aa0c;
        iVar2 = lstrlenA(local_104);
        wsprintfA(local_104 + iVar2,pCVar4,iVar5);
      }
    }
  }
  else {
    local_104[0] = '\0';
    pcVar3 = lstrcatA_exref;
    if (param_1 != (LPCSTR)0x0) {
      lstrcpyA(local_104,param_1);
      iVar5 = *(int *)((int)this + 0x34);
      if (0 < iVar5) {
        pCVar4 = &DAT_1002aa0c;
        iVar2 = lstrlenA(local_104);
        wsprintfA(local_104 + iVar2,pCVar4,iVar5);
      }
      pcVar3 = lstrcatA_exref;
      lstrcatA(local_104,&DAT_1002aa08);
    }
    (*pcVar3)(local_104,*(undefined4 *)((int)this + 0xa8));
  }
  FUN_100182a0(*(HWND *)((int)this + 0x1c),local_104);
  return;
}


