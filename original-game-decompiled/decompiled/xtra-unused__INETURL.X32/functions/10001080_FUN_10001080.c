
/* ==== FUN_10001080 @ 10001080 ==== 
 * signature: undefined4 __thiscall FUN_10001080(void * this, undefined4 param_1, LPCSTR param_2)
 * body: 10001080-10001125
 */

undefined4 __thiscall FUN_10001080(void *this,undefined4 param_1,LPCSTR param_2)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 4) = param_1;
  lstrcpyA((LPSTR)((int)this + 8),param_2);
  uVar3 = (*DAT_10011cb0)(param_2);
  puVar1 = (undefined4 *)((int)this + 0x1c4);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  uVar2 = (*DAT_10011d3c)(param_1);
  *(undefined2 *)((int)this + 0x1c6) = uVar2;
  *(undefined2 *)puVar1 = 2;
  *(undefined4 *)((int)this + 0x1c8) = uVar3;
  iVar4 = (*DAT_10011cc0)(2,1,6);
  *(int *)((int)this + 0x1c0) = iVar4;
  if (iVar4 == -1) {
    (*DAT_10011d30)();
    return 1;
  }
  iVar4 = (*DAT_10011c84)(iVar4,puVar1,0x10);
  if (iVar4 == -1) {
    (*DAT_10011d30)();
    return 2;
  }
  return 0;
}


