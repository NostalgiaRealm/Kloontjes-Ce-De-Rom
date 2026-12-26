
/* ==== FUN_15d8_f720 @ 15d8:f720 ==== 
 * signature: undefined2 __cdecl16far FUN_15d8_f720(undefined4 param_1, char * param_2, int * param_3)
 * body: 15d8:f720-15d8:f744
 */

undefined2 __cdecl16far FUN_15d8_f720(undefined4 param_1,char *param_2,int *param_3)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)param_1 + 4);
  uVar1 = FUN_1448_068c((int *)param_3,(int)((ulong)param_3 >> 0x10),param_2,
                        (int *)CONCAT22((int)((ulong)uVar1 >> 0x10),(int *)((int)uVar1 + 0x18)));
  return (int)uVar1;
}


