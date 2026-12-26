
/* ==== FUN_1001ec35 @ 1001ec35 ==== 
 * signature: uint __thiscall FUN_1001ec35(void * this, undefined4 * param_1, uint param_2, undefined4 * param_3, undefined4 * param_4)
 * body: 1001ec35-1001ecc0
 */

uint __thiscall
FUN_1001ec35(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  AFX_MSGMAP_ENTRY *pAVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0xffffffff) {
    uVar3 = param_2 >> 0x10;
    param_2 = param_2 & 0xffff;
  }
  if (uVar3 == 0) {
    uVar3 = 0x111;
  }
  puVar1 = (undefined4 *)(**(code **)(*(int *)this + 0x1c))();
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    pAVar2 = AfxFindMessageEntry((AFX_MSGMAP_ENTRY *)puVar1[1],uVar3,param_2,(uint)param_1);
    if (pAVar2 != (AFX_MSGMAP_ENTRY *)0x0) break;
    puVar1 = (undefined4 *)*puVar1;
  }
  uVar3 = FUN_1001eafd(this,param_1,param_2,*(undefined **)(pAVar2 + 0x14),param_3,
                       *(undefined4 *)(pAVar2 + 0x10),param_4);
  return uVar3;
}


