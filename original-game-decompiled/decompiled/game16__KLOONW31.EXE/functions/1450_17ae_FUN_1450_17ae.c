
/* ==== FUN_1450_17ae @ 1450:17ae ==== 
 * signature: undefined4 __stdcall16far FUN_1450_17ae(char * param_1, long * param_2)
 * body: 1450:17ae-1450:17e0
 */

undefined4 __stdcall16far FUN_1450_17ae(char *param_1,long *param_2)

{
  undefined2 unaff_SS;
  long lVar1;
  long local_a;
  undefined2 local_4;
  
  lVar1 = FUN_14e0_0106((long *)CONCAT22(unaff_SS,&local_a),param_2);
  local_4 = (undefined2)((ulong)lVar1 >> 0x10);
  if (lVar1 == 0) {
    FUN_1450_16a0(param_1,(undefined4 *)local_a,(int)((ulong)local_a >> 0x10));
  }
  return CONCAT22(local_4,(int)lVar1);
}


