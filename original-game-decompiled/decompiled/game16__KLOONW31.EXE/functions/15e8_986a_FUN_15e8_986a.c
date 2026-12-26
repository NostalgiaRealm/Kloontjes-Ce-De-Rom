
/* ==== FUN_15e8_986a @ 15e8:986a ==== 
 * signature: undefined2 __stdcall16far FUN_15e8_986a(int * param_1, undefined2 param_2, byte * param_3, undefined2 param_4)
 * body: 15e8:986a-15e8:98aa;15e8:98ac-15e8:98b3
 */

undefined2 __stdcall16far
FUN_15e8_986a(int *param_1,undefined2 param_2,byte *param_3,undefined2 param_4)

{
  int iVar1;
  byte bVar2;
  
  *param_1 = -1;
  iVar1 = FUN_15e8_984e((byte *)CONCAT22(param_4,param_3));
  if (*(long *)param_3 == 8) {
    iVar1 = *(int *)(param_3 + 4);
    *param_1 = iVar1;
  }
  bVar2 = (byte)((uint)iVar1 >> 8);
  if (*param_1 != -1) {
    return CONCAT11(bVar2,1);
  }
  return (uint)bVar2 << 8;
}


