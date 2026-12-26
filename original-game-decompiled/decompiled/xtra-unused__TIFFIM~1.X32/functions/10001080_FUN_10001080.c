
/* ==== FUN_10001080 @ 10001080 ==== 
 * signature: uint __fastcall FUN_10001080(int param_1)
 * body: 10001080-100010d6
 */

uint __fastcall FUN_10001080(int param_1)

{
  int *piVar1;
  
  if (DAT_1002f0c0 == 0) {
    return 0x800412c3;
  }
  piVar1 = FUN_10006450(DAT_10032a20,&DAT_1002f030,0,0x10003db0,0,0x10003e40,FUN_10003f00,0x10003f20
                        ,0x10003f60,0x10003f70);
  *(int **)(param_1 + 8) = piVar1;
  return -(uint)(piVar1 == (int *)0x0) & 0x800412c3;
}


