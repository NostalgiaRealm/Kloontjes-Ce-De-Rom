
/* ==== FUN_1618_bc68 @ 1618:bc68 ==== 
 * signature: undefined2 __cdecl16far FUN_1618_bc68(int param_1, undefined2 param_2, undefined4 * param_3, int param_4, uint param_5, int param_6, undefined2 * param_7)
 * body: 1618:bc68-1618:bcee
 */

undefined2 __cdecl16far
FUN_1618_bc68(int param_1,undefined2 param_2,undefined4 *param_3,int param_4,uint param_5,
             int param_6,undefined2 *param_7)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  int in_DX;
  
  if (param_4 == 0 && param_3 == (undefined4 *)0x0) {
    uVar2 = 1;
  }
  else {
    puVar3 = FUN_1598_0dfc((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 6),
                                    (undefined4 *)*(undefined2 *)(param_1 + 4)),
                           *(undefined2 *)(param_1 + 0xc),*(undefined2 *)(param_1 + 0xe),param_5,
                           param_6);
    if (in_DX != 0 || puVar3 != (undefined4 *)0x0) {
      puVar1 = (undefined2 *)((int)*param_3 + 0x10);
      (*(code *)*puVar1)();
      puVar1 = (undefined2 *)((int)*puVar3 + 8);
      (*(code *)*puVar1)((uint *)&UINT_1628_1598,puVar3,in_DX);
      *param_7 = puVar3;
      ((undefined2 *)param_7)[1] = in_DX;
      return 0;
    }
    uVar2 = 2;
  }
  return uVar2;
}


