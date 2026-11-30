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

#ifndef TENCENTCLOUD_TOKENHUB_V20260322_TOKENHUBCLIENT_H_
#define TENCENTCLOUD_TOKENHUB_V20260322_TOKENHUBCLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateEndpointRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateEndpointResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateGlossaryRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateGlossaryResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateGlossaryEntriesRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateGlossaryEntriesResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateTokenPlanApiKeysRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateTokenPlanApiKeysResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateTokenPlanTeamOrderAndBuyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/CreateTokenPlanTeamOrderAndBuyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteEndpointRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteEndpointResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteGlossaryRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteGlossaryResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteGlossaryEntriesRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteGlossaryEntriesResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteTokenPlanApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DeleteTokenPlanApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeApiKeyListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeApiKeyListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeEndpointRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeEndpointResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeGlossariesRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeGlossariesResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeGlossaryEntriesRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeGlossaryEntriesResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelCapabilityListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelCapabilityListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelEndpointListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelEndpointListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelQuotaRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeModelQuotaResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeySecretRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeySecretResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyUsageDetailRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanApiKeyUsageDetailResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanPersonalPackageRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeTokenPlanPersonalPackageResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeUsageRankListRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/DescribeUsageRankListResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyBindingsRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyBindingsResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyInfoRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyInfoResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyStatusRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyApiKeyStatusResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyEndpointRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyEndpointResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyGlossaryEntriesRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyGlossaryEntriesResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyTokenPlanApiKeyRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyTokenPlanApiKeyResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyTokenPlanApiKeySecretRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/ModifyTokenPlanApiKeySecretResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/RenewTokenPlanTeamOrderRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/RenewTokenPlanTeamOrderResponse.h>
#include <tencentcloud/tokenhub/v20260322/model/UpgradeTokenPlanTeamOrderRequest.h>
#include <tencentcloud/tokenhub/v20260322/model/UpgradeTokenPlanTeamOrderResponse.h>


namespace TencentCloud
{
    namespace Tokenhub
    {
        namespace V20260322
        {
            class TokenhubClient : public AbstractClient
            {
            public:
                TokenhubClient(const Credential &credential, const std::string &region);
                TokenhubClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CreateApiKeyResponse> CreateApiKeyOutcome;
                typedef std::future<CreateApiKeyOutcome> CreateApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateApiKeyRequest&, CreateApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateEndpointResponse> CreateEndpointOutcome;
                typedef std::future<CreateEndpointOutcome> CreateEndpointOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateEndpointRequest&, CreateEndpointOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateEndpointAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGlossaryResponse> CreateGlossaryOutcome;
                typedef std::future<CreateGlossaryOutcome> CreateGlossaryOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateGlossaryRequest&, CreateGlossaryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGlossaryAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateGlossaryEntriesResponse> CreateGlossaryEntriesOutcome;
                typedef std::future<CreateGlossaryEntriesOutcome> CreateGlossaryEntriesOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateGlossaryEntriesRequest&, CreateGlossaryEntriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateGlossaryEntriesAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTokenPlanApiKeysResponse> CreateTokenPlanApiKeysOutcome;
                typedef std::future<CreateTokenPlanApiKeysOutcome> CreateTokenPlanApiKeysOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateTokenPlanApiKeysRequest&, CreateTokenPlanApiKeysOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTokenPlanApiKeysAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateTokenPlanTeamOrderAndBuyResponse> CreateTokenPlanTeamOrderAndBuyOutcome;
                typedef std::future<CreateTokenPlanTeamOrderAndBuyOutcome> CreateTokenPlanTeamOrderAndBuyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::CreateTokenPlanTeamOrderAndBuyRequest&, CreateTokenPlanTeamOrderAndBuyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateTokenPlanTeamOrderAndBuyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteApiKeyResponse> DeleteApiKeyOutcome;
                typedef std::future<DeleteApiKeyOutcome> DeleteApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DeleteApiKeyRequest&, DeleteApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteEndpointResponse> DeleteEndpointOutcome;
                typedef std::future<DeleteEndpointOutcome> DeleteEndpointOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DeleteEndpointRequest&, DeleteEndpointOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteEndpointAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGlossaryResponse> DeleteGlossaryOutcome;
                typedef std::future<DeleteGlossaryOutcome> DeleteGlossaryOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DeleteGlossaryRequest&, DeleteGlossaryOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGlossaryAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteGlossaryEntriesResponse> DeleteGlossaryEntriesOutcome;
                typedef std::future<DeleteGlossaryEntriesOutcome> DeleteGlossaryEntriesOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DeleteGlossaryEntriesRequest&, DeleteGlossaryEntriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteGlossaryEntriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteTokenPlanApiKeyResponse> DeleteTokenPlanApiKeyOutcome;
                typedef std::future<DeleteTokenPlanApiKeyOutcome> DeleteTokenPlanApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DeleteTokenPlanApiKeyRequest&, DeleteTokenPlanApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteTokenPlanApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApiKeyResponse> DescribeApiKeyOutcome;
                typedef std::future<DescribeApiKeyOutcome> DescribeApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeApiKeyRequest&, DescribeApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApiKeyListResponse> DescribeApiKeyListOutcome;
                typedef std::future<DescribeApiKeyListOutcome> DescribeApiKeyListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeApiKeyListRequest&, DescribeApiKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApiKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeEndpointResponse> DescribeEndpointOutcome;
                typedef std::future<DescribeEndpointOutcome> DescribeEndpointOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeEndpointRequest&, DescribeEndpointOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeEndpointAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGlossariesResponse> DescribeGlossariesOutcome;
                typedef std::future<DescribeGlossariesOutcome> DescribeGlossariesOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeGlossariesRequest&, DescribeGlossariesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGlossariesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeGlossaryEntriesResponse> DescribeGlossaryEntriesOutcome;
                typedef std::future<DescribeGlossaryEntriesOutcome> DescribeGlossaryEntriesOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeGlossaryEntriesRequest&, DescribeGlossaryEntriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeGlossaryEntriesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelCapabilityListResponse> DescribeModelCapabilityListOutcome;
                typedef std::future<DescribeModelCapabilityListOutcome> DescribeModelCapabilityListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeModelCapabilityListRequest&, DescribeModelCapabilityListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelCapabilityListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelEndpointListResponse> DescribeModelEndpointListOutcome;
                typedef std::future<DescribeModelEndpointListOutcome> DescribeModelEndpointListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeModelEndpointListRequest&, DescribeModelEndpointListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelEndpointListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelListResponse> DescribeModelListOutcome;
                typedef std::future<DescribeModelListOutcome> DescribeModelListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeModelListRequest&, DescribeModelListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelQuotaResponse> DescribeModelQuotaOutcome;
                typedef std::future<DescribeModelQuotaOutcome> DescribeModelQuotaOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeModelQuotaRequest&, DescribeModelQuotaOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelQuotaAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanResponse> DescribeTokenPlanOutcome;
                typedef std::future<DescribeTokenPlanOutcome> DescribeTokenPlanOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanRequest&, DescribeTokenPlanOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanApiKeyResponse> DescribeTokenPlanApiKeyOutcome;
                typedef std::future<DescribeTokenPlanApiKeyOutcome> DescribeTokenPlanApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanApiKeyRequest&, DescribeTokenPlanApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanApiKeyListResponse> DescribeTokenPlanApiKeyListOutcome;
                typedef std::future<DescribeTokenPlanApiKeyListOutcome> DescribeTokenPlanApiKeyListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanApiKeyListRequest&, DescribeTokenPlanApiKeyListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanApiKeyListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanApiKeySecretResponse> DescribeTokenPlanApiKeySecretOutcome;
                typedef std::future<DescribeTokenPlanApiKeySecretOutcome> DescribeTokenPlanApiKeySecretOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanApiKeySecretRequest&, DescribeTokenPlanApiKeySecretOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanApiKeySecretAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanApiKeyUsageDetailResponse> DescribeTokenPlanApiKeyUsageDetailOutcome;
                typedef std::future<DescribeTokenPlanApiKeyUsageDetailOutcome> DescribeTokenPlanApiKeyUsageDetailOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanApiKeyUsageDetailRequest&, DescribeTokenPlanApiKeyUsageDetailOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanApiKeyUsageDetailAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanListResponse> DescribeTokenPlanListOutcome;
                typedef std::future<DescribeTokenPlanListOutcome> DescribeTokenPlanListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanListRequest&, DescribeTokenPlanListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanListAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeTokenPlanPersonalPackageResponse> DescribeTokenPlanPersonalPackageOutcome;
                typedef std::future<DescribeTokenPlanPersonalPackageOutcome> DescribeTokenPlanPersonalPackageOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeTokenPlanPersonalPackageRequest&, DescribeTokenPlanPersonalPackageOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeTokenPlanPersonalPackageAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeUsageRankListResponse> DescribeUsageRankListOutcome;
                typedef std::future<DescribeUsageRankListOutcome> DescribeUsageRankListOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::DescribeUsageRankListRequest&, DescribeUsageRankListOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeUsageRankListAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyApiKeyBindingsResponse> ModifyApiKeyBindingsOutcome;
                typedef std::future<ModifyApiKeyBindingsOutcome> ModifyApiKeyBindingsOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyApiKeyBindingsRequest&, ModifyApiKeyBindingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyApiKeyBindingsAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyApiKeyInfoResponse> ModifyApiKeyInfoOutcome;
                typedef std::future<ModifyApiKeyInfoOutcome> ModifyApiKeyInfoOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyApiKeyInfoRequest&, ModifyApiKeyInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyApiKeyInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyApiKeyStatusResponse> ModifyApiKeyStatusOutcome;
                typedef std::future<ModifyApiKeyStatusOutcome> ModifyApiKeyStatusOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyApiKeyStatusRequest&, ModifyApiKeyStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyApiKeyStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyEndpointResponse> ModifyEndpointOutcome;
                typedef std::future<ModifyEndpointOutcome> ModifyEndpointOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyEndpointRequest&, ModifyEndpointOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyEndpointAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyGlossaryEntriesResponse> ModifyGlossaryEntriesOutcome;
                typedef std::future<ModifyGlossaryEntriesOutcome> ModifyGlossaryEntriesOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyGlossaryEntriesRequest&, ModifyGlossaryEntriesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyGlossaryEntriesAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyTokenPlanApiKeyResponse> ModifyTokenPlanApiKeyOutcome;
                typedef std::future<ModifyTokenPlanApiKeyOutcome> ModifyTokenPlanApiKeyOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyTokenPlanApiKeyRequest&, ModifyTokenPlanApiKeyOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyTokenPlanApiKeyAsyncHandler;
                typedef Outcome<Core::Error, Model::ModifyTokenPlanApiKeySecretResponse> ModifyTokenPlanApiKeySecretOutcome;
                typedef std::future<ModifyTokenPlanApiKeySecretOutcome> ModifyTokenPlanApiKeySecretOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::ModifyTokenPlanApiKeySecretRequest&, ModifyTokenPlanApiKeySecretOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ModifyTokenPlanApiKeySecretAsyncHandler;
                typedef Outcome<Core::Error, Model::RenewTokenPlanTeamOrderResponse> RenewTokenPlanTeamOrderOutcome;
                typedef std::future<RenewTokenPlanTeamOrderOutcome> RenewTokenPlanTeamOrderOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::RenewTokenPlanTeamOrderRequest&, RenewTokenPlanTeamOrderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RenewTokenPlanTeamOrderAsyncHandler;
                typedef Outcome<Core::Error, Model::UpgradeTokenPlanTeamOrderResponse> UpgradeTokenPlanTeamOrderOutcome;
                typedef std::future<UpgradeTokenPlanTeamOrderOutcome> UpgradeTokenPlanTeamOrderOutcomeCallable;
                typedef std::function<void(const TokenhubClient*, const Model::UpgradeTokenPlanTeamOrderRequest&, UpgradeTokenPlanTeamOrderOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpgradeTokenPlanTeamOrderAsyncHandler;



                /**
                 *创建 API 密钥。

创建一个新的 API 密钥，创建成功后返回 API 密钥 ID。需指定平台类型、绑定方式和初始状态。
                 * @param req CreateApiKeyRequest
                 * @return CreateApiKeyOutcome
                 */
                CreateApiKeyOutcome CreateApiKey(const Model::CreateApiKeyRequest &request);
                void CreateApiKeyAsync(const Model::CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateApiKeyOutcomeCallable CreateApiKeyCallable(const Model::CreateApiKeyRequest& request);

                /**
                 *创建推理服务，并可指定所属企业空间。不传 WorkspaceId 时，推理服务会创建在账号默认空间。
                 * @param req CreateEndpointRequest
                 * @return CreateEndpointOutcome
                 */
                CreateEndpointOutcome CreateEndpoint(const Model::CreateEndpointRequest &request);
                void CreateEndpointAsync(const Model::CreateEndpointRequest& request, const CreateEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateEndpointOutcomeCallable CreateEndpointCallable(const Model::CreateEndpointRequest& request);

                /**
                 *创建术语库。(单个用户默认最多可以创建50个术语库)

在当前应用下创建一个新的翻译术语库，用于自定义源语言到目标语言的术语映射。创建成功后返回术语库 ID，可通过该 ID 进一步管理术语条目。
                 * @param req CreateGlossaryRequest
                 * @return CreateGlossaryOutcome
                 */
                CreateGlossaryOutcome CreateGlossary(const Model::CreateGlossaryRequest &request);
                void CreateGlossaryAsync(const Model::CreateGlossaryRequest& request, const CreateGlossaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGlossaryOutcomeCallable CreateGlossaryCallable(const Model::CreateGlossaryRequest& request);

                /**
                 *批量创建术语条目。

在指定术语库下批量创建术语条目。单次最多创建 100 条。
单个术语库默认最多总共可以创建10000个术语对
                 * @param req CreateGlossaryEntriesRequest
                 * @return CreateGlossaryEntriesOutcome
                 */
                CreateGlossaryEntriesOutcome CreateGlossaryEntries(const Model::CreateGlossaryEntriesRequest &request);
                void CreateGlossaryEntriesAsync(const Model::CreateGlossaryEntriesRequest& request, const CreateGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateGlossaryEntriesOutcomeCallable CreateGlossaryEntriesCallable(const Model::CreateGlossaryEntriesRequest& request);

                /**
                 *批量创建 TokenPlan APIKey。

传入名称前缀和数量，自动按 {ApiKeyName}-{序号} 格式生成名称（如 aaa-1, aaa-2）。允许同名。支持部分成功，最多 100 条。
                 * @param req CreateTokenPlanApiKeysRequest
                 * @return CreateTokenPlanApiKeysOutcome
                 */
                CreateTokenPlanApiKeysOutcome CreateTokenPlanApiKeys(const Model::CreateTokenPlanApiKeysRequest &request);
                void CreateTokenPlanApiKeysAsync(const Model::CreateTokenPlanApiKeysRequest& request, const CreateTokenPlanApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTokenPlanApiKeysOutcomeCallable CreateTokenPlanApiKeysCallable(const Model::CreateTokenPlanApiKeysRequest& request);

                /**
                 *购买套餐（重新开通过期的套餐续费也通过该接口实现，需要额外传已过期套餐teamId。注：续费成功后套餐包总周期数（TotalCycles）会包含历史周期数，实际套餐包生效周期以生效时间（StartTime）和到期时间（ExpireTime）为准）。

发起 TokenPlan 套餐下单并完成支付，成功后返回大订单 ID 及关联的子订单、资源信息。
                 * @param req CreateTokenPlanTeamOrderAndBuyRequest
                 * @return CreateTokenPlanTeamOrderAndBuyOutcome
                 */
                CreateTokenPlanTeamOrderAndBuyOutcome CreateTokenPlanTeamOrderAndBuy(const Model::CreateTokenPlanTeamOrderAndBuyRequest &request);
                void CreateTokenPlanTeamOrderAndBuyAsync(const Model::CreateTokenPlanTeamOrderAndBuyRequest& request, const CreateTokenPlanTeamOrderAndBuyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateTokenPlanTeamOrderAndBuyOutcomeCallable CreateTokenPlanTeamOrderAndBuyCallable(const Model::CreateTokenPlanTeamOrderAndBuyRequest& request);

                /**
                 *删除指定的 API 密钥，同时清理关联的模型绑定关系。
                 * @param req DeleteApiKeyRequest
                 * @return DeleteApiKeyOutcome
                 */
                DeleteApiKeyOutcome DeleteApiKey(const Model::DeleteApiKeyRequest &request);
                void DeleteApiKeyAsync(const Model::DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteApiKeyOutcomeCallable DeleteApiKeyCallable(const Model::DeleteApiKeyRequest& request);

                /**
                 *删除推理服务。

删除指定的推理服务端点，操作不可逆。调用接口后，若通过 DescribeEndpoint 接口查询不到对应的端点，则表示删除成功。
                 * @param req DeleteEndpointRequest
                 * @return DeleteEndpointOutcome
                 */
                DeleteEndpointOutcome DeleteEndpoint(const Model::DeleteEndpointRequest &request);
                void DeleteEndpointAsync(const Model::DeleteEndpointRequest& request, const DeleteEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteEndpointOutcomeCallable DeleteEndpointCallable(const Model::DeleteEndpointRequest& request);

                /**
                 *删除术语库。

删除指定的术语库及其下所有术语条目。删除操作幂等，对不存在的术语库返回成功。调用接口后，若通过 DescribeGlossaries 接口查询不到对应术语库，则表示删除成功。
                 * @param req DeleteGlossaryRequest
                 * @return DeleteGlossaryOutcome
                 */
                DeleteGlossaryOutcome DeleteGlossary(const Model::DeleteGlossaryRequest &request);
                void DeleteGlossaryAsync(const Model::DeleteGlossaryRequest& request, const DeleteGlossaryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGlossaryOutcomeCallable DeleteGlossaryCallable(const Model::DeleteGlossaryRequest& request);

                /**
                 *批量删除术语条目。

在指定术语库下批量删除术语条目。单次最多删除 200 条。若术语库不存在或不属于当前应用，返回 ResourceNotFound 错误。
                 * @param req DeleteGlossaryEntriesRequest
                 * @return DeleteGlossaryEntriesOutcome
                 */
                DeleteGlossaryEntriesOutcome DeleteGlossaryEntries(const Model::DeleteGlossaryEntriesRequest &request);
                void DeleteGlossaryEntriesAsync(const Model::DeleteGlossaryEntriesRequest& request, const DeleteGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteGlossaryEntriesOutcomeCallable DeleteGlossaryEntriesCallable(const Model::DeleteGlossaryEntriesRequest& request);

                /**
                 *删除 TokenPlan APIKey。

同时删除额度中心子额度包并通知网关清除缓存。
                 * @param req DeleteTokenPlanApiKeyRequest
                 * @return DeleteTokenPlanApiKeyOutcome
                 */
                DeleteTokenPlanApiKeyOutcome DeleteTokenPlanApiKey(const Model::DeleteTokenPlanApiKeyRequest &request);
                void DeleteTokenPlanApiKeyAsync(const Model::DeleteTokenPlanApiKeyRequest& request, const DeleteTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteTokenPlanApiKeyOutcomeCallable DeleteTokenPlanApiKeyCallable(const Model::DeleteTokenPlanApiKeyRequest& request);

                /**
                 *根据 API 密钥 ID 或密钥值查询 API 密钥详情，返回明文密钥。ApiKeyId 和 ApiKey 至少需传入其一，优先使用 ApiKeyId。
                 * @param req DescribeApiKeyRequest
                 * @return DescribeApiKeyOutcome
                 */
                DescribeApiKeyOutcome DescribeApiKey(const Model::DescribeApiKeyRequest &request);
                void DescribeApiKeyAsync(const Model::DescribeApiKeyRequest& request, const DescribeApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApiKeyOutcomeCallable DescribeApiKeyCallable(const Model::DescribeApiKeyRequest& request);

                /**
                 *查询 API 密钥列表。

查询当前用户的 API 密钥列表，密钥值脱敏展示。支持分页、过滤和排序。
                 * @param req DescribeApiKeyListRequest
                 * @return DescribeApiKeyListOutcome
                 */
                DescribeApiKeyListOutcome DescribeApiKeyList(const Model::DescribeApiKeyListRequest &request);
                void DescribeApiKeyListAsync(const Model::DescribeApiKeyListRequest& request, const DescribeApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApiKeyListOutcomeCallable DescribeApiKeyListCallable(const Model::DescribeApiKeyListRequest& request);

                /**
                 *查询推理服务详情。

根据推理服务 ID 查询推理服务的详细信息，包括计费信息、免费额度、API 调用地址等。
                 * @param req DescribeEndpointRequest
                 * @return DescribeEndpointOutcome
                 */
                DescribeEndpointOutcome DescribeEndpoint(const Model::DescribeEndpointRequest &request);
                void DescribeEndpointAsync(const Model::DescribeEndpointRequest& request, const DescribeEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeEndpointOutcomeCallable DescribeEndpointCallable(const Model::DescribeEndpointRequest& request);

                /**
                 *查询术语库列表。

查询当前应用下的术语库列表。支持分页、过滤和排序。
                 * @param req DescribeGlossariesRequest
                 * @return DescribeGlossariesOutcome
                 */
                DescribeGlossariesOutcome DescribeGlossaries(const Model::DescribeGlossariesRequest &request);
                void DescribeGlossariesAsync(const Model::DescribeGlossariesRequest& request, const DescribeGlossariesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGlossariesOutcomeCallable DescribeGlossariesCallable(const Model::DescribeGlossariesRequest& request);

                /**
                 *查询术语条目列表。

查询指定术语库下的术语条目。支持分页。
                 * @param req DescribeGlossaryEntriesRequest
                 * @return DescribeGlossaryEntriesOutcome
                 */
                DescribeGlossaryEntriesOutcome DescribeGlossaryEntries(const Model::DescribeGlossaryEntriesRequest &request);
                void DescribeGlossaryEntriesAsync(const Model::DescribeGlossaryEntriesRequest& request, const DescribeGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeGlossaryEntriesOutcomeCallable DescribeGlossaryEntriesCallable(const Model::DescribeGlossaryEntriesRequest& request);

                /**
                 *查询模型能力列表。

支持查询所有能力或指定模型的能力列表，支持分页。
                 * @param req DescribeModelCapabilityListRequest
                 * @return DescribeModelCapabilityListOutcome
                 */
                DescribeModelCapabilityListOutcome DescribeModelCapabilityList(const Model::DescribeModelCapabilityListRequest &request);
                void DescribeModelCapabilityListAsync(const Model::DescribeModelCapabilityListRequest& request, const DescribeModelCapabilityListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelCapabilityListOutcomeCallable DescribeModelCapabilityListCallable(const Model::DescribeModelCapabilityListRequest& request);

                /**
                 *查询模型接入点列表。

以模型为基准展示所有在线文本类型模型的接入点概览，支持按状态、计费方式、创建来源等条件筛选，使用 Offset/Limit 分页。
                 * @param req DescribeModelEndpointListRequest
                 * @return DescribeModelEndpointListOutcome
                 */
                DescribeModelEndpointListOutcome DescribeModelEndpointList(const Model::DescribeModelEndpointListRequest &request);
                void DescribeModelEndpointListAsync(const Model::DescribeModelEndpointListRequest& request, const DescribeModelEndpointListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelEndpointListOutcomeCallable DescribeModelEndpointListCallable(const Model::DescribeModelEndpointListRequest& request);

                /**
                 *查询模型列表。

支持按模型 ID、模型名称等条件筛选，支持分页和排序。
                 * @param req DescribeModelListRequest
                 * @return DescribeModelListOutcome
                 */
                DescribeModelListOutcome DescribeModelList(const Model::DescribeModelListRequest &request);
                void DescribeModelListAsync(const Model::DescribeModelListRequest& request, const DescribeModelListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelListOutcomeCallable DescribeModelListCallable(const Model::DescribeModelListRequest& request);

                /**
                 *查询指定模型的 TPM 和 QPM 配额上限。
                 * @param req DescribeModelQuotaRequest
                 * @return DescribeModelQuotaOutcome
                 */
                DescribeModelQuotaOutcome DescribeModelQuota(const Model::DescribeModelQuotaRequest &request);
                void DescribeModelQuotaAsync(const Model::DescribeModelQuotaRequest& request, const DescribeModelQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelQuotaOutcomeCallable DescribeModelQuotaCallable(const Model::DescribeModelQuotaRequest& request);

                /**
                 *查询 TokenPlan 套餐详情。

返回套餐基本信息及额度中心主额度包余量。
                 * @param req DescribeTokenPlanRequest
                 * @return DescribeTokenPlanOutcome
                 */
                DescribeTokenPlanOutcome DescribeTokenPlan(const Model::DescribeTokenPlanRequest &request);
                void DescribeTokenPlanAsync(const Model::DescribeTokenPlanRequest& request, const DescribeTokenPlanAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanOutcomeCallable DescribeTokenPlanCallable(const Model::DescribeTokenPlanRequest& request);

                /**
                 *查询 TokenPlan APIKey 详情。

返回 APIKey 完整信息（含明文密钥）及子额度包余量。
                 * @param req DescribeTokenPlanApiKeyRequest
                 * @return DescribeTokenPlanApiKeyOutcome
                 */
                DescribeTokenPlanApiKeyOutcome DescribeTokenPlanApiKey(const Model::DescribeTokenPlanApiKeyRequest &request);
                void DescribeTokenPlanApiKeyAsync(const Model::DescribeTokenPlanApiKeyRequest& request, const DescribeTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanApiKeyOutcomeCallable DescribeTokenPlanApiKeyCallable(const Model::DescribeTokenPlanApiKeyRequest& request);

                /**
                 *查询 TokenPlan APIKey 列表。

返回指定套餐下的 APIKey 列表，密钥已脱敏。主账号可查看全部，子账号仅可查看自己创建的。
                 * @param req DescribeTokenPlanApiKeyListRequest
                 * @return DescribeTokenPlanApiKeyListOutcome
                 */
                DescribeTokenPlanApiKeyListOutcome DescribeTokenPlanApiKeyList(const Model::DescribeTokenPlanApiKeyListRequest &request);
                void DescribeTokenPlanApiKeyListAsync(const Model::DescribeTokenPlanApiKeyListRequest& request, const DescribeTokenPlanApiKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanApiKeyListOutcomeCallable DescribeTokenPlanApiKeyListCallable(const Model::DescribeTokenPlanApiKeyListRequest& request);

                /**
                 *查询 TokenPlan APIKey 密钥（明文）。

返回指定 APIKey 的明文密钥值，请妥善保管。
                 * @param req DescribeTokenPlanApiKeySecretRequest
                 * @return DescribeTokenPlanApiKeySecretOutcome
                 */
                DescribeTokenPlanApiKeySecretOutcome DescribeTokenPlanApiKeySecret(const Model::DescribeTokenPlanApiKeySecretRequest &request);
                void DescribeTokenPlanApiKeySecretAsync(const Model::DescribeTokenPlanApiKeySecretRequest& request, const DescribeTokenPlanApiKeySecretAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanApiKeySecretOutcomeCallable DescribeTokenPlanApiKeySecretCallable(const Model::DescribeTokenPlanApiKeySecretRequest& request);

                /**
                 *查询 TokenPlan APIKey 调用明细。

从 CLS 日志服务查询套餐下的调用明细，按 team_id 过滤，支持游标分页。
                 * @param req DescribeTokenPlanApiKeyUsageDetailRequest
                 * @return DescribeTokenPlanApiKeyUsageDetailOutcome
                 */
                DescribeTokenPlanApiKeyUsageDetailOutcome DescribeTokenPlanApiKeyUsageDetail(const Model::DescribeTokenPlanApiKeyUsageDetailRequest &request);
                void DescribeTokenPlanApiKeyUsageDetailAsync(const Model::DescribeTokenPlanApiKeyUsageDetailRequest& request, const DescribeTokenPlanApiKeyUsageDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanApiKeyUsageDetailOutcomeCallable DescribeTokenPlanApiKeyUsageDetailCallable(const Model::DescribeTokenPlanApiKeyUsageDetailRequest& request);

                /**
                 *查询 TokenPlan 套餐列表。

支持分页、过滤和排序。主账号可查看全部，子账号仅可查看自己创建的。返回结果包含每个套餐关联的额度中心主额度包详情。
                 * @param req DescribeTokenPlanListRequest
                 * @return DescribeTokenPlanListOutcome
                 */
                DescribeTokenPlanListOutcome DescribeTokenPlanList(const Model::DescribeTokenPlanListRequest &request);
                void DescribeTokenPlanListAsync(const Model::DescribeTokenPlanListRequest& request, const DescribeTokenPlanListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanListOutcomeCallable DescribeTokenPlanListCallable(const Model::DescribeTokenPlanListRequest& request);

                /**
                 *查询个人版套餐详情。

查询指定产品类型的个人版 Token Plan 套餐状态、额度及续费信息。
                 * @param req DescribeTokenPlanPersonalPackageRequest
                 * @return DescribeTokenPlanPersonalPackageOutcome
                 */
                DescribeTokenPlanPersonalPackageOutcome DescribeTokenPlanPersonalPackage(const Model::DescribeTokenPlanPersonalPackageRequest &request);
                void DescribeTokenPlanPersonalPackageAsync(const Model::DescribeTokenPlanPersonalPackageRequest& request, const DescribeTokenPlanPersonalPackageAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeTokenPlanPersonalPackageOutcomeCallable DescribeTokenPlanPersonalPackageCallable(const Model::DescribeTokenPlanPersonalPackageRequest& request);

                /**
                 *查询用量排行列表。

指标族（MetricType）
- `tokens`（默认）：Token 用量统计。支持 Dimension = apikey / endpoint / model。
  返回指标：TotalToken（总）/ InputTotalToken（输入）/ OutputTotalToken（输出）/ CacheTotalToken（读缓存）。
- `search`：联网搜索用量统计。支持 Dimension = apikey / endpoint / model。
  返回指标：SearchRequestCount（搜索请求数）/ SearchCount（搜索引擎调用次数）。
- `apikey_usage`：APIKey 锚定用量统计（某 APIKey 下按模型或接入点展开）。支持 Dimension = endpoint / model。
  返回指标：TotalToken（总 Token）/ InputTotalToken（输入 Token）/ OutputTotalToken（输出 Token）/ CacheTotalToken（读缓存）/ RequestCount（请求次数）/ SuccessCount（成功次数）。

响应内容
- MetricType 字段用于切换指标族，响应回显 MetricType 与 MetricKeys。
- TotalStats：时间窗内全部对象的整段聚合值。
- PageStats：当前翻页内对象的整段聚合值。
- TopList：按MetricKeys[0]降序的对象列表，含整段聚合值与逐时间点曲线。
                 * @param req DescribeUsageRankListRequest
                 * @return DescribeUsageRankListOutcome
                 */
                DescribeUsageRankListOutcome DescribeUsageRankList(const Model::DescribeUsageRankListRequest &request);
                void DescribeUsageRankListAsync(const Model::DescribeUsageRankListRequest& request, const DescribeUsageRankListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeUsageRankListOutcomeCallable DescribeUsageRankListCallable(const Model::DescribeUsageRankListRequest& request);

                /**
                 *更新 API 密钥绑定。

更新 API 密钥的绑定关系和绑定类型。BindType 为 all 时 Bindings 必须为空，BindType含 custom 时 Bindings 为绑定列表。
                 * @param req ModifyApiKeyBindingsRequest
                 * @return ModifyApiKeyBindingsOutcome
                 */
                ModifyApiKeyBindingsOutcome ModifyApiKeyBindings(const Model::ModifyApiKeyBindingsRequest &request);
                void ModifyApiKeyBindingsAsync(const Model::ModifyApiKeyBindingsRequest& request, const ModifyApiKeyBindingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyApiKeyBindingsOutcomeCallable ModifyApiKeyBindingsCallable(const Model::ModifyApiKeyBindingsRequest& request);

                /**
                 *更新 API 密钥信息。

更新 API 密钥的备注信息、 IP 白名单和 Token 限额（修改限额推荐使用QuotaDesired参数）。所有可选参数不传表示不修改。
                 * @param req ModifyApiKeyInfoRequest
                 * @return ModifyApiKeyInfoOutcome
                 */
                ModifyApiKeyInfoOutcome ModifyApiKeyInfo(const Model::ModifyApiKeyInfoRequest &request);
                void ModifyApiKeyInfoAsync(const Model::ModifyApiKeyInfoRequest& request, const ModifyApiKeyInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyApiKeyInfoOutcomeCallable ModifyApiKeyInfoCallable(const Model::ModifyApiKeyInfoRequest& request);

                /**
                 *更新 API 密钥的启用或禁用状态。
                 * @param req ModifyApiKeyStatusRequest
                 * @return ModifyApiKeyStatusOutcome
                 */
                ModifyApiKeyStatusOutcome ModifyApiKeyStatus(const Model::ModifyApiKeyStatusRequest &request);
                void ModifyApiKeyStatusAsync(const Model::ModifyApiKeyStatusRequest& request, const ModifyApiKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyApiKeyStatusOutcomeCallable ModifyApiKeyStatusCallable(const Model::ModifyApiKeyStatusRequest& request);

                /**
                 *修改推理服务。

修改推理服务的属性，支持修改服务名称、QPM/TPM 限流上限、TPM 包续费设置、智能路由开关和手动重试 TPM 购买。

注意事项：
- 不支持通过本接口切换计费类型（ChargeType），计费类型仅可在创建推理服务（CreateEndpoint）时指定。
- 不支持通过本接口修改 TPM 预付费保障包的 quota（TpmInputLimit/TpmOutputLimit/TimeSpan），这些值仅可在创建推理服务时指定。
- 当 RetryTPMPurchase 为 true 时，系统会异步重试 TPM 包购买，调用后需轮询推理服务状态确认结果。
                 * @param req ModifyEndpointRequest
                 * @return ModifyEndpointOutcome
                 */
                ModifyEndpointOutcome ModifyEndpoint(const Model::ModifyEndpointRequest &request);
                void ModifyEndpointAsync(const Model::ModifyEndpointRequest& request, const ModifyEndpointAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyEndpointOutcomeCallable ModifyEndpointCallable(const Model::ModifyEndpointRequest& request);

                /**
                 *批量修改术语条目。

在指定术语库下批量修改术语条目。单次最多修改 200 条。
                 * @param req ModifyGlossaryEntriesRequest
                 * @return ModifyGlossaryEntriesOutcome
                 */
                ModifyGlossaryEntriesOutcome ModifyGlossaryEntries(const Model::ModifyGlossaryEntriesRequest &request);
                void ModifyGlossaryEntriesAsync(const Model::ModifyGlossaryEntriesRequest& request, const ModifyGlossaryEntriesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyGlossaryEntriesOutcomeCallable ModifyGlossaryEntriesCallable(const Model::ModifyGlossaryEntriesRequest& request);

                /**
                 *修改 TokenPlan APIKey 配置（网关关注字段）。

修改后自动通知网关更新缓存并同步额度中心。
                 * @param req ModifyTokenPlanApiKeyRequest
                 * @return ModifyTokenPlanApiKeyOutcome
                 */
                ModifyTokenPlanApiKeyOutcome ModifyTokenPlanApiKey(const Model::ModifyTokenPlanApiKeyRequest &request);
                void ModifyTokenPlanApiKeyAsync(const Model::ModifyTokenPlanApiKeyRequest& request, const ModifyTokenPlanApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyTokenPlanApiKeyOutcomeCallable ModifyTokenPlanApiKeyCallable(const Model::ModifyTokenPlanApiKeyRequest& request);

                /**
                 *重置 TokenPlan APIKey 密钥。

重新生成密钥值，密钥版本号递增，旧密钥立即失效。APIKey ID 不变。重置后需通过 DescribeTokenPlanApiKeySecret 查询新密钥。
                 * @param req ModifyTokenPlanApiKeySecretRequest
                 * @return ModifyTokenPlanApiKeySecretOutcome
                 */
                ModifyTokenPlanApiKeySecretOutcome ModifyTokenPlanApiKeySecret(const Model::ModifyTokenPlanApiKeySecretRequest &request);
                void ModifyTokenPlanApiKeySecretAsync(const Model::ModifyTokenPlanApiKeySecretRequest& request, const ModifyTokenPlanApiKeySecretAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ModifyTokenPlanApiKeySecretOutcomeCallable ModifyTokenPlanApiKeySecretCallable(const Model::ModifyTokenPlanApiKeySecretRequest& request);

                /**
                 *续费套餐。

对已有的 TokenPlan 套餐发起续费下单并完成支付，成功后返回大订单 ID 及关联的子订单、资源信息。
                 * @param req RenewTokenPlanTeamOrderRequest
                 * @return RenewTokenPlanTeamOrderOutcome
                 */
                RenewTokenPlanTeamOrderOutcome RenewTokenPlanTeamOrder(const Model::RenewTokenPlanTeamOrderRequest &request);
                void RenewTokenPlanTeamOrderAsync(const Model::RenewTokenPlanTeamOrderRequest& request, const RenewTokenPlanTeamOrderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RenewTokenPlanTeamOrderOutcomeCallable RenewTokenPlanTeamOrderCallable(const Model::RenewTokenPlanTeamOrderRequest& request);

                /**
                 *升配套餐。

对已有的 TokenPlan 套餐发起升配下单并完成支付，扩容积分或 Token 额度，成功后返回大订单 ID 及关联的子订单、资源信息。新额度必须大于当前额度。
                 * @param req UpgradeTokenPlanTeamOrderRequest
                 * @return UpgradeTokenPlanTeamOrderOutcome
                 */
                UpgradeTokenPlanTeamOrderOutcome UpgradeTokenPlanTeamOrder(const Model::UpgradeTokenPlanTeamOrderRequest &request);
                void UpgradeTokenPlanTeamOrderAsync(const Model::UpgradeTokenPlanTeamOrderRequest& request, const UpgradeTokenPlanTeamOrderAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpgradeTokenPlanTeamOrderOutcomeCallable UpgradeTokenPlanTeamOrderCallable(const Model::UpgradeTokenPlanTeamOrderRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_TOKENHUB_V20260322_TOKENHUBCLIENT_H_
