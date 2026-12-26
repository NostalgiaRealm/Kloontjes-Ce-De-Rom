
/* ==== FUN_15f0_4202 @ 15f0:4202 ==== 
 * signature: undefined __stdcall16far FUN_15f0_4202(undefined2 param_1, char param_2, int * param_3, undefined4 * param_4)
 * body: 15f0:4202-15f0:4224;15f0:4226-15f0:42be;15f0:42c0-15f0:42ff
 */

void __stdcall16far FUN_15f0_4202(undefined2 param_1,char param_2,int *param_3,undefined4 *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  undefined2 unaff_SS;
  uint *puVar5;
  long local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  if (*(int *)0xbcc2 < 2) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1);
  local_e = *(long *)(iVar3 + 8);
  local_a = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = FUN_15e8_9cbe((long *)CONCAT22(unaff_SS,&local_e));
  if ((char)uVar4 == '\0') {
    FUN_14f0_010a();
    return;
  }
  puVar5 = FUN_15e8_b068((uint *)0x0,'\0',(uint)local_a,param_3);
  if (puVar5 == (uint *)0x0) {
    local_6 = 0;
    if (param_2 == '\0') {
      if ((local_a._2_2_ != 0) ||
         (((uint)local_a != 0x96 &&
          ((0x96 < (uint)local_a ||
           (((cVar2 = (char)local_a, cVar2 != '[' && (cVar2 != 'u')) && (cVar2 != -0x7e))))))))
      goto LAB_15f0_42e6;
    }
    else if (((local_a._2_2_ != 0) || ((uint)local_a < 0x5a)) ||
            ((1 < (uint)local_a - 0x5a && (uint)local_a != 0x5c &&
             (((uint)local_a != 0x82 &&
              (((uint)local_a - 0x82 < 0x14 || ((uint)local_a != 0x96 && (uint)local_a != 0x97))))))
            )) goto LAB_15f0_42e6;
  }
  local_6 = 1;
LAB_15f0_42e6:
  *param_4 = 4;
  ((undefined4 *)param_4)[1] = local_6;
  return;
}


