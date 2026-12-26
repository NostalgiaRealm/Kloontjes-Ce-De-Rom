
/* ==== FUN_12f8_0c1c @ 12f8:0c1c ==== 
 * signature: undefined __stdcall16far FUN_12f8_0c1c(int param_1, undefined2 param_2, undefined4 * param_3)
 * body: 12f8:0c1c-12f8:0d0c
 */

void __stdcall16far FUN_12f8_0c1c(int param_1,undefined2 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar4;
  undefined1 local_c [8];
  undefined2 local_4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)*param_3 + 4);
    uVar1 = *(undefined4 *)*(undefined4 *)((int)uVar1 + 0x82);
    local_4 = *(undefined2 *)((int)uVar1 + 0x10);
    VALIDATERECT();
    GETWINDOWRECT(0x1778,local_c,unaff_SS);
    SETWINDOWPOS(0x1778,0x9f,0,0);
    SCREENTOCLIENT(0x1778,local_c,unaff_SS);
    SCREENTOCLIENT();
    if (*(char *)((int)*param_3 + 0x122) != '\0') {
      FUN_12f8_0b4c((undefined4 *)param_3,uVar4);
    }
    INVALIDATERECT(0x1778,0,local_c,unaff_SS,local_4);
    return;
  }
  SETWINDOWPOS(unaff_CS,0x5f,0,0);
  if ((*(long *)((int)*param_3 + 0x18) == 0x10) &&
     (uVar3 = (undefined2)((ulong)*param_3 >> 0x10), iVar2 = (int)*param_3,
     *(int *)(iVar2 + 0x14) < *(int *)(iVar2 + 0x16))) {
    ENABLEWINDOW();
  }
  FUN_12f8_16e0((undefined4 *)param_3,uVar4);
  INVALIDATERECT(0x1778,0,0,param_2);
  UPDATEWINDOW();
  return;
}


