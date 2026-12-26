
/* ==== FUN_1001fcc8 @ 1001fcc8 ==== 
 * signature: bool __thiscall FUN_1001fcc8(void * this, int param_1)
 * body: 1001fcc8-1001fdcf
 */

bool __thiscall FUN_1001fcc8(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  BOOL BVar3;
  LPVOID pvVar4;
  
  if (param_1 < 1) {
    piVar1 = *(int **)((int)this + 0x1c);
    if (((piVar1 != (int *)0x0) && ((HWND)piVar1[7] != (HWND)0x0)) &&
       (BVar3 = IsWindowVisible((HWND)piVar1[7]), BVar3 != 0)) {
      FUN_1001c8bd(piVar1,piVar1[7],0x363,1,0);
      FUN_1001e11c((HWND)piVar1[7],0x363,1,0,1,1);
    }
    pvVar4 = FUN_1002885f();
    for (piVar2 = *(int **)((int)pvVar4 + 8); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[0x13]) {
      if (((HWND)piVar2[7] != (HWND)0x0) && (piVar1 != piVar2)) {
        if (piVar2[0x21] == 0) {
          ShowWindow((HWND)piVar2[7],0);
        }
        BVar3 = IsWindowVisible((HWND)piVar2[7]);
        if ((BVar3 != 0) || (-1 < piVar2[0x21])) {
          FUN_1001c8bd(piVar2,piVar2[7],0x363,1,0);
          FUN_1001e11c((HWND)piVar2[7],0x363,1,0,1,1);
        }
        if (0 < piVar2[0x21]) {
          ShowWindow((HWND)piVar2[7],piVar2[0x21]);
        }
        piVar2[0x21] = -1;
      }
    }
  }
  else if ((-1 < param_1) && (pvVar4 = FUN_1002885f(), *(int *)((int)pvVar4 + 0x14) == 0)) {
    FUN_1001f799();
    FUN_1001f7a2();
  }
  return param_1 < 0;
}


