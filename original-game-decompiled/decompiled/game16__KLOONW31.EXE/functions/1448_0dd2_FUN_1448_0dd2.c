
/* ==== FUN_1448_0dd2 @ 1448:0dd2 ==== 
 * signature: undefined __stdcall16far FUN_1448_0dd2(int * param_1)
 * body: 1448:0dd2-1448:0deb
 */

void __stdcall16far FUN_1448_0dd2(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_1430_001e();
  *param_1 = iVar1;
  ((int *)param_1)[1] = iVar1 >> 0xf;
  return;
}


