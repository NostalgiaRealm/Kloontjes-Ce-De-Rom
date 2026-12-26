
/* ==== FUN_11b8_0bfa @ 11b8:0bfa ==== 
 * signature: undefined2 __stdcall16far FUN_11b8_0bfa(undefined4 * param_1, int param_2, int param_3, int * param_4)
 * body: 11b8:0bfa-11b8:0c48
 */

undefined2 __stdcall16far FUN_11b8_0bfa(undefined4 *param_1,int param_2,int param_3,int *param_4)

{
  int unaff_SS;
  long lVar1;
  undefined2 *puVar2;
  int local_4;
  
  if (param_2 != 0 || param_1 != (undefined4 *)0x0) {
    FUN_1010_03d6(&local_4,unaff_SS,(undefined2 *)CONCAT22(param_2,param_1));
    puVar2 = (undefined2 *)*param_1;
    lVar1 = FUN_1068_03d0((undefined4 *)CONCAT22(param_2,param_1));
    FUN_11b8_0918(lVar1,puVar2,param_3,param_4);
    FUN_1010_0404();
  }
  return DAT_1628_11b2;
}


