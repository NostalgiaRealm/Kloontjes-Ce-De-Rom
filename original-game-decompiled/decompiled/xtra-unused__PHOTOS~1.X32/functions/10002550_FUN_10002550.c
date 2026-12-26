
/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: undefined __cdecl FUN_10002550(int * param_1)
 * body: 10002550-1000258c
 */

void __cdecl FUN_10002550(int *param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 *local_8;
  undefined1 local_4 [4];
  
  puVar2 = local_4;
  iVar1 = (**(code **)(*param_1 + 0x14))(param_1,puVar2,2,&local_8);
  if (iVar1 == 0) {
    *local_8 = CONCAT11((char)puVar2,(char)((uint)puVar2 >> 8));
  }
  return;
}


