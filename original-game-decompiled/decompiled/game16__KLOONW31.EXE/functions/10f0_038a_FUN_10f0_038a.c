
/* ==== FUN_10f0_038a @ 10f0:038a ==== 
 * signature: undefined __stdcall16far FUN_10f0_038a(undefined4 * param_1)
 * body: 10f0:038a-10f0:03cb
 */

void __stdcall16far FUN_10f0_038a(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  int local_a;
  int local_8;
  
  FUN_1010_0600((int *)CONCAT22(unaff_SS,&local_a),param_1);
  iVar2 = local_8;
  iVar1 = local_a;
  CLIENTTOSCREEN((char *)s_iTime_1628_100d + 3,&local_a,unaff_SS);
  FUN_1168_0776(CONCAT22(-(iVar1 - local_a),-(iVar2 - local_8)),param_1);
  return;
}


