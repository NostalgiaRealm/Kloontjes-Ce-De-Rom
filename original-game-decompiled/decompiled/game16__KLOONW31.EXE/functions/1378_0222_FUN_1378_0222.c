
/* ==== FUN_1378_0222 @ 1378:0222 ==== 
 * signature: undefined __stdcall16far FUN_1378_0222(ulong * param_1, int param_2, long param_3, byte * param_4)
 * body: 1378:0222-1378:029b
 */

void __stdcall16far FUN_1378_0222(ulong *param_1,int param_2,long param_3,byte *param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  if ((param_2 != 0 || param_1 != (ulong *)0x0) && (*param_1 != 0)) {
    if (param_3 < 0) {
      param_3 = 0;
    }
    *(undefined2 *)((int)*param_1 + 0x20) = 0;
    uVar2 = (undefined2)(*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(iVar1 + 0x3c);
    FUN_1378_0dd8(0,(undefined4 *)0x0,0,param_1,param_2,param_3,param_4);
    uVar2 = (undefined2)(*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x20) = *(undefined2 *)(iVar1 + 0x3c);
    uVar2 = (undefined2)(*param_1 >> 0x10);
    iVar1 = (int)*param_1;
    *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(iVar1 + 0x3c);
  }
  return;
}


