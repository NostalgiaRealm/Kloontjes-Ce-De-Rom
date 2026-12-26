
/* ==== FUN_10c0_0494 @ 10c0:0494 ==== 
 * signature: undefined __stdcall16far FUN_10c0_0494(int param_1, int param_2)
 * body: 10c0:0494-10c0:04d8
 */

void __stdcall16far FUN_10c0_0494(int param_1,int param_2)

{
  if (((param_2 != 0 || param_1 != 0) && (*(long *)(param_1 + 4) != 0)) &&
     (*(long *)(param_1 + 0x146) = *(long *)(param_1 + 0x146) + -1, *(long *)(param_1 + 0x146) < 1))
  {
    *(undefined4 *)(param_1 + 0x146) = 0;
    FUN_1010_0404();
  }
  return;
}


