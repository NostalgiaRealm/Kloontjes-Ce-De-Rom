
/* ==== FUN_100079b0 @ 100079b0 ==== 
 * signature: undefined4 __stdcall FUN_100079b0(int * param_1)
 * body: 100079b0-10007a01
 */

undefined4 FUN_100079b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puStack_34;
  undefined4 uStack_30;
  int *piStack_2c;
  
  piVar1 = (int *)param_1[3];
  uStack_30 = 0x100079c2;
  piStack_2c = piVar1;
  iVar2 = (**(code **)(*piVar1 + 0x1c))();
  uStack_30 = 0x1e;
  *param_1 = iVar2;
  puStack_34 = &stack0xffffffdc;
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_length_1001ab10);
  if (iVar2 != 0) {
    *param_1 = *param_1 + 1;
  }
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,s_content_type_1001aaec,&puStack_34,0x1e);
  if (iVar2 != 0) {
    *param_1 = *param_1 + 1;
  }
  return 0;
}


