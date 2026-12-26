
/* ==== thunk_FUN_10001fd0 @ 1000111d ==== 
 * signature: undefined __stdcall thunk_FUN_10001fd0(int param_1)
 * body: 1000111d-10001121
 * thunk to: FUN_10001fd0
 */

void thunk_FUN_10001fd0(int param_1)

{
  int iVar1;
  undefined1 *puStack_248;
  undefined4 uStack_244;
  char *pcStack_240;
  int *piStack_23c;
  undefined4 uStack_218;
  undefined1 *puStack_214;
  undefined1 auStack_204 [500];
  int *piStack_10;
  int *piStack_c;
  
  puStack_214 = auStack_204;
  uStack_218 = DAT_1007811c;
  DAT_10075954 = (HINSTANCE)(**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x14))();
  (**(code **)(**(int **)(*(int *)(param_1 + 4) + 8) + 0x18))();
  piStack_23c = (int *)0x10002032;
  LoadStringA(DAT_10075954,1,(LPSTR)&uStack_218,0x200);
  piStack_23c = piStack_10;
  pcStack_240 = (char *)0x10002056;
  iVar1 = (**(code **)(*piStack_10 + 0x1c))();
  if (iVar1 == 0) {
    puStack_248 = &stack0xfffffdd4;
    pcStack_240 = s_displayNameString_100780d4;
    uStack_244 = 0;
    iVar1 = (**(code **)(*piStack_c + 0x18))(piStack_c);
    if (iVar1 == 0) {
      (**(code **)(iRam00000009 + 0x18))(9,3,&puStack_248,0,s_alwaysEnabled_100780c4);
    }
  }
  return;
}


