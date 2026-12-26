
/* ==== FUN_100042c0 @ 100042c0 ==== 
 * signature: undefined * __fastcall FUN_100042c0(int * param_1)
 * body: 100042c0-100042e1
 */

undefined * __fastcall FUN_100042c0(int *param_1)

{
  undefined *puVar1;
  
  (**(code **)(*param_1 + 0x20))(0,0);
  puVar1 = FUN_100040b0(param_1,&DAT_100340dc);
  if ((int)puVar1 < 0) {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


