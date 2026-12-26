
/* ==== FUN_1608_8570 @ 1608:8570 ==== 
 * signature: undefined __stdcall16far FUN_1608_8570(long * param_1, int param_2, int param_3, int param_4, undefined2 param_5)
 * body: 1608:8570-1608:85a6;1608:85a8-1608:85bc;1608:85be-1608:85de;1608:85e0-1608:8606;1608:8608-1608:863c;1608:863e-1608:867a
 */

void __stdcall16far
FUN_1608_8570(long *param_1,int param_2,int param_3,int param_4,undefined2 param_5)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if (((*param_1 == 7) || (*param_1 == 0)) && (param_3 == 0)) {
    if (param_2 == 1) {
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        plVar1 = (long *)(param_4 + 0x78);
      }
      else {
        plVar1 = (long *)(param_4 + 0x1008);
      }
      *plVar1 = plVar3[1];
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar2 = param_4 + 0x78;
      }
      else {
        iVar2 = param_4 + 0x1008;
      }
      *(undefined1 *)(iVar2 + 8) = (char)plVar3[2];
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar2 = param_4 + 0x78;
      }
      else {
        iVar2 = param_4 + 0x1008;
      }
    }
    else {
      if (param_2 != 2) {
        return;
      }
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        plVar1 = (long *)(param_4 + 0x60);
      }
      else {
        plVar1 = (long *)(param_4 + 0xff0);
      }
      *plVar1 = plVar3[1];
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar2 = param_4 + 0x60;
      }
      else {
        iVar2 = param_4 + 0xff0;
      }
      *(undefined1 *)(iVar2 + 8) = (char)plVar3[2];
      if (*(char *)(param_4 + 0x5f2b) == '\0') {
        iVar2 = param_4 + 0x60;
      }
      else {
        iVar2 = param_4 + 0xff0;
      }
    }
    *(long *)(iVar2 + 4) = plVar3[3];
  }
  return;
}


