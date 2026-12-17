/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#ifndef TENCENTCLOUD_NEXA_V20260713_NEXACLIENT_H_
#define TENCENTCLOUD_NEXA_V20260713_NEXACLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/nexa/v20260713/model/CreateInstanceAccountRequest.h>
#include <tencentcloud/nexa/v20260713/model/CreateInstanceAccountResponse.h>
#include <tencentcloud/nexa/v20260713/model/CreateInstancesRequest.h>
#include <tencentcloud/nexa/v20260713/model/CreateInstancesResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceAccountsRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceAccountsResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceConnectionRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceConnectionResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceDetailRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceDetailResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceEnginesRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceEnginesResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceNTSRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstanceNTSResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstancesRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeInstancesResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeSaleInfoRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeSaleInfoResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeSpecsRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeSpecsResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeVersionsRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeVersionsResponse.h>
#include <tencentcloud/nexa/v20260713/model/DescribeWideTableEngineRequest.h>
#include <tencentcloud/nexa/v20260713/model/DescribeWideTableEngineResponse.h>
#include <tencentcloud/nexa/v20260713/model/DestroyInstancesRequest.h>
#include <tencentcloud/nexa/v20260713/model/DestroyInstancesResponse.h>
#include <tencentcloud/nexa/v20260713/model/IsolateInstancesRequest.h>
#include <tencentcloud/nexa/v20260713/model/IsolateInstancesResponse.h>
#include <tencentcloud/nexa/v20260713/model/ModifyInstanceAccountPasswordRequest.h>
#include <tencentcloud/nexa/v20260713/model/ModifyInstanceAccountPasswordResponse.h>
#include <tencentcloud/nexa/v20260713/model/ReleaseIsolatedInstancesRequest.h>
#include <tencentcloud/nexa/v20260713/model/ReleaseIsolatedInstancesResponse.h>


namespace TencentCloud
{
    namespace Nexa
    {
        namespace V20260713
        {
            class NexaClient : public AbstractClient
            {
            public:
                NexaClient(const Credential &credential, const std::string &region);
                NexaClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CreateInstanceAccountResponse> CreateInstanceAccountOutcome;
                typedef std::future<CreateInstanceAccountOutcome> CreateInstanceAccountOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::CreateInstanceAccountRequest&, CreateInstanceAccountOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInstanceAccountAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInstancesResponse> CreateInstancesOutcome;
                typedef std::future<CreateInstancesOutcome> CreateInstancesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::CreateInstancesRequest&, CreateInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceAccountsResponse> DescribeInstanceAccountsOutcome;
                typedef std::future<DescribeInstanceAccountsOutcome> DescribeInstanceAccountsOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstanceAccountsRequest&, DescribeInstanceAccountsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceAccountsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceConnectionResponse> DescribeInstanceConnectionOutcome;
                typedef std::future<DescribeInstanceConnectionOutcome> DescribeInstanceConnectionOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstanceConnectionRequest&, DescribeInstanceConnectionOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceConnectionAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceDetailResponse> DescribeInstanceDetailOutcome;
                typedef std::future<DescribeInstanceDetailOutcome> DescribeInstanceDetailOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstanceDetailRequest&, DescribeInstanceDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceEnginesResponse> DescribeInstanceEnginesOutcome;
                typedef std::future<DescribeInstanceEnginesOutcome> DescribeInstanceEnginesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstanceEnginesRequest&, DescribeInstanceEnginesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceEnginesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceNTSResponse> DescribeInstanceNTSOutcome;
                typedef std::future<DescribeInstanceNTSOutcome> DescribeInstanceNTSOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstanceNTSRequest&, DescribeInstanceNTSOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceNTSAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancesResponse> DescribeInstancesOutcome;
                typedef std::future<DescribeInstancesOutcome> DescribeInstancesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeInstancesRequest&, DescribeInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSaleInfoResponse> DescribeSaleInfoOutcome;
                typedef std::future<DescribeSaleInfoOutcome> DescribeSaleInfoOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeSaleInfoRequest&, DescribeSaleInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSaleInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeSpecsResponse> DescribeSpecsOutcome;
                typedef std::future<DescribeSpecsOutcome> DescribeSpecsOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeSpecsRequest&, DescribeSpecsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeSpecsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeVersionsResponse> DescribeVersionsOutcome;
                typedef std::future<DescribeVersionsOutcome> DescribeVersionsOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeVersionsRequest&, DescribeVersionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeVersionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeWideTableEngineResponse> DescribeWideTableEngineOutcome;
                typedef std::future<DescribeWideTableEngineOutcome> DescribeWideTableEngineOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DescribeWideTableEngineRequest&, DescribeWideTableEngineOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeWideTableEngineAsyncHandler;
                typedef Outcome<Core::Error, Model::DestroyInstancesResponse> DestroyInstancesOutcome;
                typedef std::future<DestroyInstancesOutcome> DestroyInstancesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::DestroyInstancesRequest&, DestroyInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DestroyInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::IsolateInstancesResponse> IsolateInstancesOutcome;
                typedef std::future<IsolateInstancesOutcome> IsolateInstancesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::IsolateInstancesRequest&, IsolateInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> IsolateInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyInstanceAccountPasswordResponse> ModifyInstanceAccountPasswordOutcome;
                typedef std::future<ModifyInstanceAccountPasswordOutcome> ModifyInstanceAccountPasswordOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::ModifyInstanceAccountPasswordRequest&, ModifyInstanceAccountPasswordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyInstanceAccountPasswordAsyncHandler;
                typedef Outcome<Core::Error, Model::ReleaseIsolatedInstancesResponse> ReleaseIsolatedInstancesOutcome;
                typedef std::future<ReleaseIsolatedInstancesOutcome> ReleaseIsolatedInstancesOutcomeCallable;
                typedef std::function<void(const NexaClient*, const Model::ReleaseIsolatedInstancesRequest&, ReleaseIsolatedInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ReleaseIsolatedInstancesAsyncHandler;



                /**
                 *<p>在指定实例上创建数据库账号。账号在实例当前运行的数据面节点上执行创建，创建成功后自动授予全局全部权限（GRANT ALL PRIVILEGES ON *.*.*）；实例未运行到可连接状态或节点不可达时创建失败；同名同可登录主机（Host）的账号已存在时返回 InvalidParameterValue.AccountExists</p>
                 * @param req CreateInstanceAccountRequest
                 * @return CreateInstanceAccountOutcome
                 */
                CreateInstanceAccountOutcome CreateInstanceAccount(const Model::CreateInstanceAccountRequest &request);
                void CreateInstanceAccountAsync(const Model::CreateInstanceAccountRequest& request, const CreateInstanceAccountAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInstanceAccountOutcomeCallable CreateInstanceAccountCallable(const Model::CreateInstanceAccountRequest& request);

                /**
                 *<p>在指定地域与可用区下新开一套 Nexa 实例，异步执行：调用成功后立即返回实例ID列表与流程ID，实例状态置为 creating，资源创建、组件部署与初始化由后台流程完成，可调用 DescribeInstances 或 DescribeInstanceDetail 按 InstanceId 轮询直至 running。支持在创建时一并开通搜索引擎、分析引擎、宽表引擎、NTS 传输服务与 AI 计算引擎，并可启用 GooseFS 缓存加速。地域与可用区需为已开放售卖的组合（见 DescribeSaleInfo），Cpu 与 Memory 需命中 DescribeSpecs 返回的售卖档位。当前版本一次请求只创建一个实例。</p>
                 * @param req CreateInstancesRequest
                 * @return CreateInstancesOutcome
                 */
                CreateInstancesOutcome CreateInstances(const Model::CreateInstancesRequest &request);
                void CreateInstancesAsync(const Model::CreateInstancesRequest& request, const CreateInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInstancesOutcomeCallable CreateInstancesCallable(const Model::CreateInstancesRequest& request);

                /**
                 *<p>查询指定实例下的数据库账号列表。不返回引擎内置账号（root、nexa）；支持按账号名精确筛选与分页，账号信息实时来自引擎</p>
                 * @param req DescribeInstanceAccountsRequest
                 * @return DescribeInstanceAccountsOutcome
                 */
                DescribeInstanceAccountsOutcome DescribeInstanceAccounts(const Model::DescribeInstanceAccountsRequest &request);
                void DescribeInstanceAccountsAsync(const Model::DescribeInstanceAccountsRequest& request, const DescribeInstanceAccountsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceAccountsOutcomeCallable DescribeInstanceAccountsCallable(const Model::DescribeInstanceAccountsRequest& request);

                /**
                 *<p>查询实例各引擎的接入地址和开通状态，结果按 Nexa、Search、Analysis 和 WideTable 四个引擎分别返回。</p>
<ul>
  <li>Nexa 引擎固定返回 4 种连接方式。默认连接方式随实例创建开通，其余连接方式需调用 EnableInstanceConnection 接口开启。</li>
  <li>Search、Analysis 和 WideTable 引擎未启用或尚未建成时，对应的连接列表为空数组。</li>
</ul>
                 * @param req DescribeInstanceConnectionRequest
                 * @return DescribeInstanceConnectionOutcome
                 */
                DescribeInstanceConnectionOutcome DescribeInstanceConnection(const Model::DescribeInstanceConnectionRequest &request);
                void DescribeInstanceConnectionAsync(const Model::DescribeInstanceConnectionRequest& request, const DescribeInstanceConnectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceConnectionOutcomeCallable DescribeInstanceConnectionCallable(const Model::DescribeInstanceConnectionRequest& request);

                /**
                 *<p>查询单个实例的详细信息，包括基础信息、规格、网络、各引擎配置、TDE 与 GooseFS 开关、当前状态可执行的操作，以及创建/更新/到期/隔离时间</p>
                 * @param req DescribeInstanceDetailRequest
                 * @return DescribeInstanceDetailOutcome
                 */
                DescribeInstanceDetailOutcome DescribeInstanceDetail(const Model::DescribeInstanceDetailRequest &request);
                void DescribeInstanceDetailAsync(const Model::DescribeInstanceDetailRequest& request, const DescribeInstanceDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceDetailOutcomeCallable DescribeInstanceDetailCallable(const Model::DescribeInstanceDetailRequest& request);

                /**
                 *<p>查询指定实例已启用的引擎配置，包括规格、节点数、内核版本、访问地址和创建时间。未启用的引擎不返回；宽表引擎未建成（creating 等中间态）时不返回</p>
                 * @param req DescribeInstanceEnginesRequest
                 * @return DescribeInstanceEnginesOutcome
                 */
                DescribeInstanceEnginesOutcome DescribeInstanceEngines(const Model::DescribeInstanceEnginesRequest &request);
                void DescribeInstanceEnginesAsync(const Model::DescribeInstanceEnginesRequest& request, const DescribeInstanceEnginesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceEnginesOutcomeCallable DescribeInstanceEnginesCallable(const Model::DescribeInstanceEnginesRequest& request);

                /**
                 *<p>查询实例的 NTS 数据同步传输服务状态与规格。NTS 由 ntsmaster（固定 2 节点）与 nts 两个组件组成，两者共用一份 CPU/内存规格；未开启时 Status 为 disabled，规格与节点数均为 0</p>
                 * @param req DescribeInstanceNTSRequest
                 * @return DescribeInstanceNTSOutcome
                 */
                DescribeInstanceNTSOutcome DescribeInstanceNTS(const Model::DescribeInstanceNTSRequest &request);
                void DescribeInstanceNTSAsync(const Model::DescribeInstanceNTSRequest& request, const DescribeInstanceNTSAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceNTSOutcomeCallable DescribeInstanceNTSCallable(const Model::DescribeInstanceNTSRequest& request);

                /**
                 *<p>查询当前账号（按 AppId 隔离）下的实例列表，支持按实例ID、实例名称、状态筛选，并支持分页与排序；不传 Status 时默认排除已销毁（destroyed）的实例。</p>
                 * @param req DescribeInstancesRequest
                 * @return DescribeInstancesOutcome
                 */
                DescribeInstancesOutcome DescribeInstances(const Model::DescribeInstancesRequest &request);
                void DescribeInstancesAsync(const Model::DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancesOutcomeCallable DescribeInstancesCallable(const Model::DescribeInstancesRequest& request);

                /**
                 *<p>查询当前支持售卖的地域和可用区信息，包括每个可用区支持的磁盘类型</p>
                 * @param req DescribeSaleInfoRequest
                 * @return DescribeSaleInfoOutcome
                 */
                DescribeSaleInfoOutcome DescribeSaleInfo(const Model::DescribeSaleInfoRequest &request);
                void DescribeSaleInfoAsync(const Model::DescribeSaleInfoRequest& request, const DescribeSaleInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSaleInfoOutcomeCallable DescribeSaleInfoCallable(const Model::DescribeSaleInfoRequest& request);

                /**
                 *<p>查询指定引擎在购买页可选的售卖规格，包括 CPU、内存、磁盘范围和节点数范围。宽表引擎（Engine=WideTable）的档位由上游 TDSQL-B 提供，查询依赖上游服务可用；其余引擎的档位由 Nexa 维护</p>
                 * @param req DescribeSpecsRequest
                 * @return DescribeSpecsOutcome
                 */
                DescribeSpecsOutcome DescribeSpecs(const Model::DescribeSpecsRequest &request);
                void DescribeSpecsAsync(const Model::DescribeSpecsRequest& request, const DescribeSpecsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeSpecsOutcomeCallable DescribeSpecsCallable(const Model::DescribeSpecsRequest& request);

                /**
                 *<p>查询当前可供购买和使用的内核版本列表。仅返回已开放使用且属于本产品的版本，新录入的版本排在前面</p>
                 * @param req DescribeVersionsRequest
                 * @return DescribeVersionsOutcome
                 */
                DescribeVersionsOutcome DescribeVersions(const Model::DescribeVersionsRequest &request);
                void DescribeVersionsAsync(const Model::DescribeVersionsRequest& request, const DescribeVersionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeVersionsOutcomeCallable DescribeVersionsCallable(const Model::DescribeVersionsRequest& request);

                /**
                 *<p>查询实例所带宽表引擎的详情，包括集群实例ID、连接地址、状态、规格与逐节点磁盘明细。宽表引擎由 Nexa 代持创建外部 TDSQL-B 集群，未启用或未建成时返回 Enabled=false 且其余字段为空值；上游 TDSQL-B 不可达时不报错，返回 UpstreamUnreachable=true，上游来源的字段为零值，本地字段仍可用</p>
                 * @param req DescribeWideTableEngineRequest
                 * @return DescribeWideTableEngineOutcome
                 */
                DescribeWideTableEngineOutcome DescribeWideTableEngine(const Model::DescribeWideTableEngineRequest &request);
                void DescribeWideTableEngineAsync(const Model::DescribeWideTableEngineRequest& request, const DescribeWideTableEngineAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeWideTableEngineOutcomeCallable DescribeWideTableEngineCallable(const Model::DescribeWideTableEngineRequest& request);

                /**
                 *<p>销毁实例（批量）。对每个实例启动一个独立的异步销毁流程，流程内部调用云巢执行真实删除；调用成功即返回，实例状态随后收敛为 destroying → destroyed。销毁不可逆，数据按产品规则保留。当前实现注意：不存在的实例会被静默跳过且不报错，若没有任何实例启动销毁流程则返回空 FlowId；不校验实例当前状态，creating 中的实例也可发起销毁；批量时对实例ID排序去重后逐个启动，FlowId 为第一个实际启动成功的销毁流程ID，各实例进度请按 InstanceId 查询</p>
                 * @param req DestroyInstancesRequest
                 * @return DestroyInstancesOutcome
                 */
                DestroyInstancesOutcome DestroyInstances(const Model::DestroyInstancesRequest &request);
                void DestroyInstancesAsync(const Model::DestroyInstancesRequest& request, const DestroyInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DestroyInstancesOutcomeCallable DestroyInstancesCallable(const Model::DestroyInstancesRequest& request);

                /**
                 *<p>隔离实例（批量）。把运行中的实例置为 isolated，隔离后实例不可访问但资源保留，可调用 ReleaseIsolatedInstances 解隔离。按状态 running 做条件更新：更新成功计入 SuccessInstanceIds；实例不存在、状态不是 running 或数据库报错均计入 FailedInstanceIds</p>
                 * @param req IsolateInstancesRequest
                 * @return IsolateInstancesOutcome
                 */
                IsolateInstancesOutcome IsolateInstances(const Model::IsolateInstancesRequest &request);
                void IsolateInstancesAsync(const Model::IsolateInstancesRequest& request, const IsolateInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                IsolateInstancesOutcomeCallable IsolateInstancesCallable(const Model::IsolateInstancesRequest& request);

                /**
                 *<p>修改指定实例下某个数据库账号的密码，修改后旧密码立即失效。内置 root 账号不允许通过本接口改密；账号不存在时返回 ResourceNotFound.Account</p>
                 * @param req ModifyInstanceAccountPasswordRequest
                 * @return ModifyInstanceAccountPasswordOutcome
                 */
                ModifyInstanceAccountPasswordOutcome ModifyInstanceAccountPassword(const Model::ModifyInstanceAccountPasswordRequest &request);
                void ModifyInstanceAccountPasswordAsync(const Model::ModifyInstanceAccountPasswordRequest& request, const ModifyInstanceAccountPasswordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyInstanceAccountPasswordOutcomeCallable ModifyInstanceAccountPasswordCallable(const Model::ModifyInstanceAccountPasswordRequest& request);

                /**
                 *<p>解隔离实例（批量）。把已隔离（isolated）的实例恢复为 running，恢复后实例重新可访问。按状态 isolated 做条件更新：更新成功计入 SuccessInstanceIds；实例不存在、状态不是 isolated 或数据库报错均计入 FailedInstanceIds</p>
                 * @param req ReleaseIsolatedInstancesRequest
                 * @return ReleaseIsolatedInstancesOutcome
                 */
                ReleaseIsolatedInstancesOutcome ReleaseIsolatedInstances(const Model::ReleaseIsolatedInstancesRequest &request);
                void ReleaseIsolatedInstancesAsync(const Model::ReleaseIsolatedInstancesRequest& request, const ReleaseIsolatedInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ReleaseIsolatedInstancesOutcomeCallable ReleaseIsolatedInstancesCallable(const Model::ReleaseIsolatedInstancesRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_NEXA_V20260713_NEXACLIENT_H_
