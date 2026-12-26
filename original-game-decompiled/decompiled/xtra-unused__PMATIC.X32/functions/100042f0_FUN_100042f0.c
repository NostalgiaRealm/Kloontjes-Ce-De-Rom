
/* ==== FUN_100042f0 @ 100042f0 ==== 
 * signature: undefined * __fastcall FUN_100042f0(int * param_1)
 * body: 100042f0-1000431a
 */

undefined * __fastcall FUN_100042f0(int *param_1)

{
  int iVar1;
  undefined *puVar2;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x20))(0,0);
  puVar2 = FUN_100040b0(param_1,s___EOF_100340e4);
  if ((int)puVar2 < 0) {
    puVar2 = (undefined *)(**(code **)(iVar1 + 0x28))();
    return puVar2;
  }
  return puVar2 + -1;
}


