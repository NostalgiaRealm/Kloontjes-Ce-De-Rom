
/* ==== FUN_00491390 @ 00491390 ==== 
 * signature: uint * __stdcall FUN_00491390(int * param_1, int param_2)
 * body: 00491390-004913c4
 */

uint * FUN_00491390(int *param_1,int param_2)

{
  int local_c;
  uint *local_8;
  
  FUN_004784cf(param_1,param_2 + -1,&local_c);
  if (local_c != 6) {
    FUN_004825f0(local_c,local_8);
    local_8 = (uint *)0x0;
  }
  return local_8;
}


