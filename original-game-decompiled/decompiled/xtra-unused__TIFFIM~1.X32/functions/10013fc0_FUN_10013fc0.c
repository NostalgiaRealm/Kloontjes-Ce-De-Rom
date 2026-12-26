
/* ==== FUN_10013fc0 @ 10013fc0 ==== 
 * signature: undefined4 __cdecl FUN_10013fc0(int param_1, int param_2, undefined4 * param_3)
 * body: 10013fc0-10013ff7
 */

undefined4 __cdecl FUN_10013fc0(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0x13d) {
    uVar1 = (*(code *)(*(undefined4 **)(param_1 + 0x184))[7])(param_1,param_2,param_3);
    return uVar1;
  }
  *(short *)*param_3 = (short)**(undefined4 **)(param_1 + 0x184);
  return 1;
}


