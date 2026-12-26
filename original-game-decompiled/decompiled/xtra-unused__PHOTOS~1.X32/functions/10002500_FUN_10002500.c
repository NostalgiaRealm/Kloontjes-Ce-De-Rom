
/* ==== FUN_10002500 @ 10002500 ==== 
 * signature: undefined __cdecl FUN_10002500(int * param_1)
 * body: 10002500-1000254a
 */

void __cdecl FUN_10002500(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *local_8;
  undefined1 local_4 [4];
  
  puVar2 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,puVar2,4,&local_8);
  if (iVar1 == 0) {
    *local_8 = CONCAT13((char)puVar2,
                        CONCAT12((char)((uint)puVar2 >> 8),
                                 CONCAT11((char)((uint)puVar2 >> 0x10),(char)((uint)puVar2 >> 0x18))
                                ));
  }
  return;
}


