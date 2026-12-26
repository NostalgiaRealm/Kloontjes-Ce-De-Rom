
/* ==== FUN_1528_09ae @ 1528:09ae ==== 
 * signature: undefined __stdcall16far FUN_1528_09ae(long param_1, long param_2, byte * param_3, long * param_4)
 * body: 1528:09ae-1528:09db
 */

void __stdcall16far FUN_1528_09ae(long param_1,long param_2,byte *param_3,long *param_4)

{
  undefined2 unaff_SS;
  int local_e [6];
  
  FUN_11d8_0000((int *)CONCAT22(unaff_SS,local_e),param_3);
  FUN_15f8_a658(param_1,param_2,(int *)CONCAT22(unaff_SS,local_e),1,(long *)param_4,
                (int)((ulong)param_4 >> 0x10));
  return;
}


