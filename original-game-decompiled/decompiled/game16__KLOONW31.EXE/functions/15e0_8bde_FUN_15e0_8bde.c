
/* ==== FUN_15e0_8bde @ 15e0:8bde ==== 
 * signature: undefined __stdcall16far FUN_15e0_8bde(long param_1, int param_2, undefined2 * param_3)
 * body: 15e0:8bde-15e0:8c5a
 */

void __stdcall16far FUN_15e0_8bde(long param_1,int param_2,undefined2 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  long lVar3;
  
  puVar2 = (undefined4 *)
           *(undefined4 *)
            ((int)*DAT_1628_0bea +
             *(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 + -0x13e);
  puVar2 = (undefined4 *)FUN_15e0_c08c((undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = FUN_1488_0ee0('\0',(long *)0x0,param_1,0x466d6170,param_3);
  }
  else {
    lVar3 = FUN_1078_06d2(param_1,0x466d6170,param_3);
    iVar1 = FUN_1120_038c(lVar3,param_3,puVar2);
  }
  *(int *)0x4656 = iVar1;
  return;
}


