
/* ==== FUN_0044a7da @ 0044a7da ==== 
 * signature: int __stdcall FUN_0044a7da(short * param_1)
 * body: 0044a7da-0044a83b
 */

int FUN_0044a7da(short *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 local_68 [56];
  undefined4 local_30 [10];
  undefined4 local_8;
  
  iVar1 = FUN_0044aae6(param_1,(int)local_68);
  if (iVar1 == 0) {
    local_8 = FUN_00416183((short)*(undefined4 *)(param_1 + 2),(short)*(undefined4 *)(param_1 + 4));
    puVar2 = (undefined4 *)FUN_0041422f((short)local_8);
    FUN_00421a96(local_30,*puVar2,(int)*(short *)(puVar2 + 2));
    FUN_00417704(local_8,3,local_30,0);
    FUN_0044abc6((int)local_68);
  }
  return iVar1;
}


