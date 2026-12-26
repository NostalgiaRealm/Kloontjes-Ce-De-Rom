
/* ==== FUN_1248_0d52 @ 1248:0d52 ==== 
 * signature: undefined4 __stdcall16far FUN_1248_0d52(int param_1, int param_2)
 * body: 1248:0d52-1248:0d9b
 */

undefined4 __stdcall16far FUN_1248_0d52(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  
  if ((param_1 == *DAT_1628_2a7c) && (param_2 == ((int *)DAT_1628_2a7c)[1])) {
    piVar1 = DAT_1628_2a7c;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  if ((param_1 == *DAT_1628_2a78) && (param_2 == ((int *)DAT_1628_2a78)[1])) {
    piVar1 = DAT_1628_2a78;
    piVar1[0] = 0;
    piVar1[1] = 0;
  }
  uVar2 = FUN_1068_0180(0x100);
  return uVar2;
}


