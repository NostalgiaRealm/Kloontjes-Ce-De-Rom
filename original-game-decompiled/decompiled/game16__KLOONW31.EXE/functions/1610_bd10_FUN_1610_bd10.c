
/* ==== FUN_1610_bd10 @ 1610:bd10 ==== 
 * signature: undefined2 __stdcall16far FUN_1610_bd10(int * param_1, int param_2)
 * body: 1610:bd10-1610:bd52
 */

undefined2 __stdcall16far FUN_1610_bd10(int *param_1,int param_2)

{
  int *in_AX;
  int *piVar1;
  
  if ((param_1 != (int *)0x0) || (param_2 != 0)) {
    piVar1 = (int *)FUN_1618_1e92(0,0,(int *)CONCAT22(param_2,param_1));
    in_AX = (int *)piVar1;
    if ((*piVar1 != 0x14) || (in_AX[1] != 0)) {
      return (uint)(byte)((ulong)piVar1 >> 8) << 8;
    }
  }
  return CONCAT11((char)((uint)in_AX >> 8),1);
}


