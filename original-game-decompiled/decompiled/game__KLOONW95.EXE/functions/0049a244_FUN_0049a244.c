
/* ==== FUN_0049a244 @ 0049a244 ==== 
 * signature: undefined __stdcall FUN_0049a244(uint * param_1, undefined2 param_2)
 * body: 0049a244-0049a28c
 */

void FUN_0049a244(uint *param_1,undefined2 param_2)

{
  short local_18 [6];
  int *local_c;
  short local_8;
  short local_6;
  
  FUN_0049a150(&local_c,param_1,local_18,&local_8,&local_6,0);
  if (local_c != (int *)0x0) {
    *(undefined2 *)(*local_c + 0x18) = param_2;
  }
  FUN_0049331b(param_1,0,local_18,0,0);
  return;
}


