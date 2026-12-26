
/* ==== FUN_1608_8106 @ 1608:8106 ==== 
 * signature: undefined __stdcall16far FUN_1608_8106(long * param_1, undefined2 param_2, undefined2 param_3, int param_4, undefined2 param_5)
 * body: 1608:8106-1608:8138;1608:813a-1608:817c;1608:817e-1608:8198
 */

void __stdcall16far
FUN_1608_8106(long *param_1,undefined2 param_2,undefined2 param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  plVar3 = (long *)param_1;
  if ((*param_1 == 5) || (*param_1 == 0)) {
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar1 = param_4 + 0x48;
    }
    else {
      iVar1 = param_4 + 0xfd8;
    }
    *(undefined1 *)(iVar1 + 8) = (char)plVar3[2];
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      plVar2 = (long *)(param_4 + 0x48);
    }
    else {
      plVar2 = (long *)(param_4 + 0xfd8);
    }
    *plVar2 = plVar3[1];
    if (*(char *)(param_4 + 0x5f2b) == '\0') {
      iVar1 = param_4 + 0x48;
    }
    else {
      iVar1 = param_4 + 0xfd8;
    }
    *(long *)(iVar1 + 4) = plVar3[3];
  }
  return;
}


