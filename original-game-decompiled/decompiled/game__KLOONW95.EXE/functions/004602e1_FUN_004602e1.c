
/* ==== FUN_004602e1 @ 004602e1 ==== 
 * signature: undefined __stdcall FUN_004602e1(undefined4 * param_1, short param_2, int param_3)
 * body: 004602e1-00460324
 */

void FUN_004602e1(undefined4 *param_1,short param_2,int param_3)

{
  uint *local_8;
  
  DAT_0052e600 = FUN_00412507(DAT_0052d490,param_2,&local_8);
  if (DAT_0052e600 == 0) {
    DAT_0052e600 = FUN_0045d4fb(param_1,0x63636c20,param_3,local_8,'\0');
  }
  return;
}


