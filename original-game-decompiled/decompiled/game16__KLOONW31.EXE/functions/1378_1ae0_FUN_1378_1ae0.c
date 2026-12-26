
/* ==== FUN_1378_1ae0 @ 1378:1ae0 ==== 
 * signature: int * __stdcall16far FUN_1378_1ae0(int * param_1, long * param_2, int param_3, int param_4)
 * body: 1378:1ae0-1378:1b58;1378:1b5a-1378:1b7b
 */

int * __stdcall16far FUN_1378_1ae0(int *param_1,long *param_2,int param_3,int param_4)

{
  undefined2 unaff_SS;
  int local_a [3];
  int local_4;
  
  if ((param_3 == 0 && param_2 == (long *)0x0) || (*param_2 == 0)) {
    local_a[0] = 0;
    local_a[1] = 0;
  }
  else {
    FUN_10a0_03e6(1,(int *)CONCAT22(param_3,param_2));
    FUN_10a0_01d2((undefined1 *)0x0,1,(long *)CONCAT22(param_3,param_2));
    FUN_1378_20fa((int *)CONCAT22(unaff_SS,local_a + 2),(int *)CONCAT22(unaff_SS,&local_4),
                  (int *)CONCAT22(unaff_SS,local_a),(int *)CONCAT22(unaff_SS,local_a + 1),param_4,
                  (long *)CONCAT22(param_3,param_2));
    local_a[0] = local_a[0] + local_4;
    FUN_10a0_01d2((undefined1 *)0x0,0,(long *)CONCAT22(param_3,param_2));
    FUN_10a0_03e6(0,(int *)CONCAT22(param_3,param_2));
  }
  *param_1 = local_a[0];
  param_1[1] = local_a[1];
  return param_1;
}


