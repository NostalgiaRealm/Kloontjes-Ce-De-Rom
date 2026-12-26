
/* ==== FUN_0045c859 @ 0045c859 ==== 
 * signature: undefined __stdcall FUN_0045c859(short param_1, int * param_2, int * param_3)
 * body: 0045c859-0045c8a6
 */

void FUN_0045c859(short param_1,int *param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = FUN_00460ff9(DAT_0052d490,param_1,param_2,0,param_3,(undefined4 *)0x0);
  if (bVar1) {
    *(undefined1 *)
     (*(short *)(param_1 * 0x18 + 8 + *(int *)*DAT_0052d490) * 0x168 + 0x13 + *DAT_0052a134) = 0;
  }
  return;
}


