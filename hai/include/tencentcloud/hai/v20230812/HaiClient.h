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

#ifndef TENCENTCLOUD_HAI_V20230812_HAICLIENT_H_
#define TENCENTCLOUD_HAI_V20230812_HAICLIENT_H_

#include <functional>
#include <future>
#include <tencentcloud/core/AbstractClient.h>
#include <tencentcloud/core/Credential.h>
#include <tencentcloud/core/profile/ClientProfile.h>
#include <tencentcloud/core/AsyncCallerContext.h>
#include <tencentcloud/hai/v20230812/model/CreateApplicationRequest.h>
#include <tencentcloud/hai/v20230812/model/CreateApplicationResponse.h>
#include <tencentcloud/hai/v20230812/model/CreateInferServiceByTemplateRequest.h>
#include <tencentcloud/hai/v20230812/model/CreateInferServiceByTemplateResponse.h>
#include <tencentcloud/hai/v20230812/model/CreateMuskPromptRequest.h>
#include <tencentcloud/hai/v20230812/model/CreateMuskPromptResponse.h>
#include <tencentcloud/hai/v20230812/model/DeleteServiceRequest.h>
#include <tencentcloud/hai/v20230812/model/DeleteServiceResponse.h>
#include <tencentcloud/hai/v20230812/model/DeployInferServiceRequest.h>
#include <tencentcloud/hai/v20230812/model/DeployInferServiceResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeApplicationsRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeApplicationsResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeDeployTemplatesRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeDeployTemplatesResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeInstanceNetworkStatusRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeInstanceNetworkStatusResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeInstancesRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeInstancesResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeModelsRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeModelsResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeMuskPromptsRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeMuskPromptsResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeRegionsRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeRegionsResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeScenesRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeScenesResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeServiceLoginSettingsRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeServiceLoginSettingsResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeServicesRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeServicesResponse.h>
#include <tencentcloud/hai/v20230812/model/DescribeServicesCallInfoRequest.h>
#include <tencentcloud/hai/v20230812/model/DescribeServicesCallInfoResponse.h>
#include <tencentcloud/hai/v20230812/model/GetServicePodLogsRequest.h>
#include <tencentcloud/hai/v20230812/model/GetServicePodLogsResponse.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceDeleteServiceRequest.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceDeleteServiceResponse.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceRunInstancesRequest.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceRunInstancesResponse.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceUpdateServiceConfigsRequest.h>
#include <tencentcloud/hai/v20230812/model/InquirePriceUpdateServiceConfigsResponse.h>
#include <tencentcloud/hai/v20230812/model/RenewInferServiceRequest.h>
#include <tencentcloud/hai/v20230812/model/RenewInferServiceResponse.h>
#include <tencentcloud/hai/v20230812/model/ResetInstancesPasswordRequest.h>
#include <tencentcloud/hai/v20230812/model/ResetInstancesPasswordResponse.h>
#include <tencentcloud/hai/v20230812/model/ResizeInstanceDiskRequest.h>
#include <tencentcloud/hai/v20230812/model/ResizeInstanceDiskResponse.h>
#include <tencentcloud/hai/v20230812/model/RunInstancesRequest.h>
#include <tencentcloud/hai/v20230812/model/RunInstancesResponse.h>
#include <tencentcloud/hai/v20230812/model/StartInstanceRequest.h>
#include <tencentcloud/hai/v20230812/model/StartInstanceResponse.h>
#include <tencentcloud/hai/v20230812/model/StopInstanceRequest.h>
#include <tencentcloud/hai/v20230812/model/StopInstanceResponse.h>
#include <tencentcloud/hai/v20230812/model/TerminateInstancesRequest.h>
#include <tencentcloud/hai/v20230812/model/TerminateInstancesResponse.h>
#include <tencentcloud/hai/v20230812/model/UpdateInferServiceRenewFlagRequest.h>
#include <tencentcloud/hai/v20230812/model/UpdateInferServiceRenewFlagResponse.h>
#include <tencentcloud/hai/v20230812/model/UpdateServiceConfigsRequest.h>
#include <tencentcloud/hai/v20230812/model/UpdateServiceConfigsResponse.h>


namespace TencentCloud
{
    namespace Hai
    {
        namespace V20230812
        {
            class HaiClient : public AbstractClient
            {
            public:
                HaiClient(const Credential &credential, const std::string &region);
                HaiClient(const Credential &credential, const std::string &region, const ClientProfile &profile);

                typedef Outcome<Core::Error, Model::CreateApplicationResponse> CreateApplicationOutcome;
                typedef std::future<CreateApplicationOutcome> CreateApplicationOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::CreateApplicationRequest&, CreateApplicationOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateApplicationAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateInferServiceByTemplateResponse> CreateInferServiceByTemplateOutcome;
                typedef std::future<CreateInferServiceByTemplateOutcome> CreateInferServiceByTemplateOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::CreateInferServiceByTemplateRequest&, CreateInferServiceByTemplateOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateInferServiceByTemplateAsyncHandler;
                typedef Outcome<Core::Error, Model::CreateMuskPromptResponse> CreateMuskPromptOutcome;
                typedef std::future<CreateMuskPromptOutcome> CreateMuskPromptOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::CreateMuskPromptRequest&, CreateMuskPromptOutcome, const std::shared_ptr<const AsyncCallerContext>&)> CreateMuskPromptAsyncHandler;
                typedef Outcome<Core::Error, Model::DeleteServiceResponse> DeleteServiceOutcome;
                typedef std::future<DeleteServiceOutcome> DeleteServiceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DeleteServiceRequest&, DeleteServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeleteServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DeployInferServiceResponse> DeployInferServiceOutcome;
                typedef std::future<DeployInferServiceOutcome> DeployInferServiceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DeployInferServiceRequest&, DeployInferServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DeployInferServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeApplicationsResponse> DescribeApplicationsOutcome;
                typedef std::future<DescribeApplicationsOutcome> DescribeApplicationsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeApplicationsRequest&, DescribeApplicationsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeApplicationsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeDeployTemplatesResponse> DescribeDeployTemplatesOutcome;
                typedef std::future<DescribeDeployTemplatesOutcome> DescribeDeployTemplatesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeDeployTemplatesRequest&, DescribeDeployTemplatesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeDeployTemplatesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstanceNetworkStatusResponse> DescribeInstanceNetworkStatusOutcome;
                typedef std::future<DescribeInstanceNetworkStatusOutcome> DescribeInstanceNetworkStatusOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeInstanceNetworkStatusRequest&, DescribeInstanceNetworkStatusOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstanceNetworkStatusAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeInstancesResponse> DescribeInstancesOutcome;
                typedef std::future<DescribeInstancesOutcome> DescribeInstancesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeInstancesRequest&, DescribeInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeModelsResponse> DescribeModelsOutcome;
                typedef std::future<DescribeModelsOutcome> DescribeModelsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeModelsRequest&, DescribeModelsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeModelsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeMuskPromptsResponse> DescribeMuskPromptsOutcome;
                typedef std::future<DescribeMuskPromptsOutcome> DescribeMuskPromptsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeMuskPromptsRequest&, DescribeMuskPromptsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeMuskPromptsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeRegionsResponse> DescribeRegionsOutcome;
                typedef std::future<DescribeRegionsOutcome> DescribeRegionsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeRegionsRequest&, DescribeRegionsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeRegionsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeScenesResponse> DescribeScenesOutcome;
                typedef std::future<DescribeScenesOutcome> DescribeScenesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeScenesRequest&, DescribeScenesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeScenesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServiceLoginSettingsResponse> DescribeServiceLoginSettingsOutcome;
                typedef std::future<DescribeServiceLoginSettingsOutcome> DescribeServiceLoginSettingsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeServiceLoginSettingsRequest&, DescribeServiceLoginSettingsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServiceLoginSettingsAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServicesResponse> DescribeServicesOutcome;
                typedef std::future<DescribeServicesOutcome> DescribeServicesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeServicesRequest&, DescribeServicesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServicesAsyncHandler;
                typedef Outcome<Core::Error, Model::DescribeServicesCallInfoResponse> DescribeServicesCallInfoOutcome;
                typedef std::future<DescribeServicesCallInfoOutcome> DescribeServicesCallInfoOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::DescribeServicesCallInfoRequest&, DescribeServicesCallInfoOutcome, const std::shared_ptr<const AsyncCallerContext>&)> DescribeServicesCallInfoAsyncHandler;
                typedef Outcome<Core::Error, Model::GetServicePodLogsResponse> GetServicePodLogsOutcome;
                typedef std::future<GetServicePodLogsOutcome> GetServicePodLogsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::GetServicePodLogsRequest&, GetServicePodLogsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> GetServicePodLogsAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceDeleteServiceResponse> InquirePriceDeleteServiceOutcome;
                typedef std::future<InquirePriceDeleteServiceOutcome> InquirePriceDeleteServiceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::InquirePriceDeleteServiceRequest&, InquirePriceDeleteServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceDeleteServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceRunInstancesResponse> InquirePriceRunInstancesOutcome;
                typedef std::future<InquirePriceRunInstancesOutcome> InquirePriceRunInstancesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::InquirePriceRunInstancesRequest&, InquirePriceRunInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceRunInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::InquirePriceUpdateServiceConfigsResponse> InquirePriceUpdateServiceConfigsOutcome;
                typedef std::future<InquirePriceUpdateServiceConfigsOutcome> InquirePriceUpdateServiceConfigsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::InquirePriceUpdateServiceConfigsRequest&, InquirePriceUpdateServiceConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> InquirePriceUpdateServiceConfigsAsyncHandler;
                typedef Outcome<Core::Error, Model::RenewInferServiceResponse> RenewInferServiceOutcome;
                typedef std::future<RenewInferServiceOutcome> RenewInferServiceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::RenewInferServiceRequest&, RenewInferServiceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RenewInferServiceAsyncHandler;
                typedef Outcome<Core::Error, Model::ResetInstancesPasswordResponse> ResetInstancesPasswordOutcome;
                typedef std::future<ResetInstancesPasswordOutcome> ResetInstancesPasswordOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::ResetInstancesPasswordRequest&, ResetInstancesPasswordOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResetInstancesPasswordAsyncHandler;
                typedef Outcome<Core::Error, Model::ResizeInstanceDiskResponse> ResizeInstanceDiskOutcome;
                typedef std::future<ResizeInstanceDiskOutcome> ResizeInstanceDiskOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::ResizeInstanceDiskRequest&, ResizeInstanceDiskOutcome, const std::shared_ptr<const AsyncCallerContext>&)> ResizeInstanceDiskAsyncHandler;
                typedef Outcome<Core::Error, Model::RunInstancesResponse> RunInstancesOutcome;
                typedef std::future<RunInstancesOutcome> RunInstancesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::RunInstancesRequest&, RunInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> RunInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::StartInstanceResponse> StartInstanceOutcome;
                typedef std::future<StartInstanceOutcome> StartInstanceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::StartInstanceRequest&, StartInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StartInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::StopInstanceResponse> StopInstanceOutcome;
                typedef std::future<StopInstanceOutcome> StopInstanceOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::StopInstanceRequest&, StopInstanceOutcome, const std::shared_ptr<const AsyncCallerContext>&)> StopInstanceAsyncHandler;
                typedef Outcome<Core::Error, Model::TerminateInstancesResponse> TerminateInstancesOutcome;
                typedef std::future<TerminateInstancesOutcome> TerminateInstancesOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::TerminateInstancesRequest&, TerminateInstancesOutcome, const std::shared_ptr<const AsyncCallerContext>&)> TerminateInstancesAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateInferServiceRenewFlagResponse> UpdateInferServiceRenewFlagOutcome;
                typedef std::future<UpdateInferServiceRenewFlagOutcome> UpdateInferServiceRenewFlagOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::UpdateInferServiceRenewFlagRequest&, UpdateInferServiceRenewFlagOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateInferServiceRenewFlagAsyncHandler;
                typedef Outcome<Core::Error, Model::UpdateServiceConfigsResponse> UpdateServiceConfigsOutcome;
                typedef std::future<UpdateServiceConfigsOutcome> UpdateServiceConfigsOutcomeCallable;
                typedef std::function<void(const HaiClient*, const Model::UpdateServiceConfigsRequest&, UpdateServiceConfigsOutcome, const std::shared_ptr<const AsyncCallerContext>&)> UpdateServiceConfigsAsyncHandler;



                /**
                 *本接口（CreateApplication）用于对HAI实例制作自定义应用。
                 * @param req CreateApplicationRequest
                 * @return CreateApplicationOutcome
                 */
                CreateApplicationOutcome CreateApplication(const Model::CreateApplicationRequest &request);
                void CreateApplicationAsync(const Model::CreateApplicationRequest& request, const CreateApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateApplicationOutcomeCallable CreateApplicationCallable(const Model::CreateApplicationRequest& request);

                /**
                 *本接口(CreateInferServiceByTemplate)用于根据模板创建服务
                 * @param req CreateInferServiceByTemplateRequest
                 * @return CreateInferServiceByTemplateOutcome
                 */
                CreateInferServiceByTemplateOutcome CreateInferServiceByTemplate(const Model::CreateInferServiceByTemplateRequest &request);
                void CreateInferServiceByTemplateAsync(const Model::CreateInferServiceByTemplateRequest& request, const CreateInferServiceByTemplateAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateInferServiceByTemplateOutcomeCallable CreateInferServiceByTemplateCallable(const Model::CreateInferServiceByTemplateRequest& request);

                /**
                 *创建musk prompt 任务
                 * @param req CreateMuskPromptRequest
                 * @return CreateMuskPromptOutcome
                 */
                CreateMuskPromptOutcome CreateMuskPrompt(const Model::CreateMuskPromptRequest &request);
                void CreateMuskPromptAsync(const Model::CreateMuskPromptRequest& request, const CreateMuskPromptAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                CreateMuskPromptOutcomeCallable CreateMuskPromptCallable(const Model::CreateMuskPromptRequest& request);

                /**
                 *本接口 (DeleteService) 用于删除一个指定配置的实例。
                 * @param req DeleteServiceRequest
                 * @return DeleteServiceOutcome
                 */
                DeleteServiceOutcome DeleteService(const Model::DeleteServiceRequest &request);
                void DeleteServiceAsync(const Model::DeleteServiceRequest& request, const DeleteServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeleteServiceOutcomeCallable DeleteServiceCallable(const Model::DeleteServiceRequest& request);

                /**
                 *本接口(DeployInferService)用于部署推理服务
                 * @param req DeployInferServiceRequest
                 * @return DeployInferServiceOutcome
                 */
                DeployInferServiceOutcome DeployInferService(const Model::DeployInferServiceRequest &request);
                void DeployInferServiceAsync(const Model::DeployInferServiceRequest& request, const DeployInferServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DeployInferServiceOutcomeCallable DeployInferServiceCallable(const Model::DeployInferServiceRequest& request);

                /**
                 *本接口（DescribeApplications）用于查询应用
                 * @param req DescribeApplicationsRequest
                 * @return DescribeApplicationsOutcome
                 */
                DescribeApplicationsOutcome DescribeApplications(const Model::DescribeApplicationsRequest &request);
                void DescribeApplicationsAsync(const Model::DescribeApplicationsRequest& request, const DescribeApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeApplicationsOutcomeCallable DescribeApplicationsCallable(const Model::DescribeApplicationsRequest& request);

                /**
                 *本接口(DescribeDeployTemplates)用于查询模型支持的部署模板。传入 ServiceId 时按当前服务占用过滤重装候选模板。
                 * @param req DescribeDeployTemplatesRequest
                 * @return DescribeDeployTemplatesOutcome
                 */
                DescribeDeployTemplatesOutcome DescribeDeployTemplates(const Model::DescribeDeployTemplatesRequest &request);
                void DescribeDeployTemplatesAsync(const Model::DescribeDeployTemplatesRequest& request, const DescribeDeployTemplatesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeDeployTemplatesOutcomeCallable DescribeDeployTemplatesCallable(const Model::DescribeDeployTemplatesRequest& request);

                /**
                 *本接口（DescribeInstanceNetworkStatus）用于查询实例的网络配置及消耗情况
                 * @param req DescribeInstanceNetworkStatusRequest
                 * @return DescribeInstanceNetworkStatusOutcome
                 */
                DescribeInstanceNetworkStatusOutcome DescribeInstanceNetworkStatus(const Model::DescribeInstanceNetworkStatusRequest &request);
                void DescribeInstanceNetworkStatusAsync(const Model::DescribeInstanceNetworkStatusRequest& request, const DescribeInstanceNetworkStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstanceNetworkStatusOutcomeCallable DescribeInstanceNetworkStatusCallable(const Model::DescribeInstanceNetworkStatusRequest& request);

                /**
                 *本接口（DescribeInstances）用户查询实例
                 * @param req DescribeInstancesRequest
                 * @return DescribeInstancesOutcome
                 */
                DescribeInstancesOutcome DescribeInstances(const Model::DescribeInstancesRequest &request);
                void DescribeInstancesAsync(const Model::DescribeInstancesRequest& request, const DescribeInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeInstancesOutcomeCallable DescribeInstancesCallable(const Model::DescribeInstancesRequest& request);

                /**
                 *本接口(DescribeModels)用于查询模型。传入 ServiceId 时按当前服务占用过滤重装候选模型。
                 * @param req DescribeModelsRequest
                 * @return DescribeModelsOutcome
                 */
                DescribeModelsOutcome DescribeModels(const Model::DescribeModelsRequest &request);
                void DescribeModelsAsync(const Model::DescribeModelsRequest& request, const DescribeModelsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeModelsOutcomeCallable DescribeModelsCallable(const Model::DescribeModelsRequest& request);

                /**
                 *获取prompt任务列表
                 * @param req DescribeMuskPromptsRequest
                 * @return DescribeMuskPromptsOutcome
                 */
                DescribeMuskPromptsOutcome DescribeMuskPrompts(const Model::DescribeMuskPromptsRequest &request);
                void DescribeMuskPromptsAsync(const Model::DescribeMuskPromptsRequest& request, const DescribeMuskPromptsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeMuskPromptsOutcomeCallable DescribeMuskPromptsCallable(const Model::DescribeMuskPromptsRequest& request);

                /**
                 *本接口（DescribeRegions）用于查询地域列表
                 * @param req DescribeRegionsRequest
                 * @return DescribeRegionsOutcome
                 */
                DescribeRegionsOutcome DescribeRegions(const Model::DescribeRegionsRequest &request);
                void DescribeRegionsAsync(const Model::DescribeRegionsRequest& request, const DescribeRegionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeRegionsOutcomeCallable DescribeRegionsCallable(const Model::DescribeRegionsRequest& request);

                /**
                 *本接口（DescribeScenes）用于查询场景
                 * @param req DescribeScenesRequest
                 * @return DescribeScenesOutcome
                 */
                DescribeScenesOutcome DescribeScenes(const Model::DescribeScenesRequest &request);
                void DescribeScenesAsync(const Model::DescribeScenesRequest& request, const DescribeScenesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeScenesOutcomeCallable DescribeScenesCallable(const Model::DescribeScenesRequest& request);

                /**
                 *本接口（DescribeServiceLoginSettings）用于查询服务登录配置
                 * @param req DescribeServiceLoginSettingsRequest
                 * @return DescribeServiceLoginSettingsOutcome
                 */
                DescribeServiceLoginSettingsOutcome DescribeServiceLoginSettings(const Model::DescribeServiceLoginSettingsRequest &request);
                void DescribeServiceLoginSettingsAsync(const Model::DescribeServiceLoginSettingsRequest& request, const DescribeServiceLoginSettingsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServiceLoginSettingsOutcomeCallable DescribeServiceLoginSettingsCallable(const Model::DescribeServiceLoginSettingsRequest& request);

                /**
                 *本接口 (DescribeServices) 用于查询一个或多个服务
                 * @param req DescribeServicesRequest
                 * @return DescribeServicesOutcome
                 */
                DescribeServicesOutcome DescribeServices(const Model::DescribeServicesRequest &request);
                void DescribeServicesAsync(const Model::DescribeServicesRequest& request, const DescribeServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServicesOutcomeCallable DescribeServicesCallable(const Model::DescribeServicesRequest& request);

                /**
                 *本接口 (DescribeServciesCallInfo) 用于查询服务调用信息。
                 * @param req DescribeServicesCallInfoRequest
                 * @return DescribeServicesCallInfoOutcome
                 */
                DescribeServicesCallInfoOutcome DescribeServicesCallInfo(const Model::DescribeServicesCallInfoRequest &request);
                void DescribeServicesCallInfoAsync(const Model::DescribeServicesCallInfoRequest& request, const DescribeServicesCallInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                DescribeServicesCallInfoOutcomeCallable DescribeServicesCallInfoCallable(const Model::DescribeServicesCallInfoRequest& request);

                /**
                 *本接口(GetServicePodLogs)用于查询推理服务Pod日志
                 * @param req GetServicePodLogsRequest
                 * @return GetServicePodLogsOutcome
                 */
                GetServicePodLogsOutcome GetServicePodLogs(const Model::GetServicePodLogsRequest &request);
                void GetServicePodLogsAsync(const Model::GetServicePodLogsRequest& request, const GetServicePodLogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                GetServicePodLogsOutcomeCallable GetServicePodLogsCallable(const Model::GetServicePodLogsRequest& request);

                /**
                 *销毁包年包月推理服务-退款询价。POSTPAID服务不支持询价，返回UnsupportedOperation.NotSupportInquirePrice；PREPAID已隔离/欠费服务退款为0。
                 * @param req InquirePriceDeleteServiceRequest
                 * @return InquirePriceDeleteServiceOutcome
                 */
                InquirePriceDeleteServiceOutcome InquirePriceDeleteService(const Model::InquirePriceDeleteServiceRequest &request);
                void InquirePriceDeleteServiceAsync(const Model::InquirePriceDeleteServiceRequest& request, const InquirePriceDeleteServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceDeleteServiceOutcomeCallable InquirePriceDeleteServiceCallable(const Model::InquirePriceDeleteServiceRequest& request);

                /**
                 *本接口 (InquirePriceRunInstances) 用于实例询价。
                 * @param req InquirePriceRunInstancesRequest
                 * @return InquirePriceRunInstancesOutcome
                 */
                InquirePriceRunInstancesOutcome InquirePriceRunInstances(const Model::InquirePriceRunInstancesRequest &request);
                void InquirePriceRunInstancesAsync(const Model::InquirePriceRunInstancesRequest& request, const InquirePriceRunInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceRunInstancesOutcomeCallable InquirePriceRunInstancesCallable(const Model::InquirePriceRunInstancesRequest& request);

                /**
                 *本接口(InquirePriceUpdateServiceConfigs)用于更新服务配置询价
                 * @param req InquirePriceUpdateServiceConfigsRequest
                 * @return InquirePriceUpdateServiceConfigsOutcome
                 */
                InquirePriceUpdateServiceConfigsOutcome InquirePriceUpdateServiceConfigs(const Model::InquirePriceUpdateServiceConfigsRequest &request);
                void InquirePriceUpdateServiceConfigsAsync(const Model::InquirePriceUpdateServiceConfigsRequest& request, const InquirePriceUpdateServiceConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                InquirePriceUpdateServiceConfigsOutcomeCallable InquirePriceUpdateServiceConfigsCallable(const Model::InquirePriceUpdateServiceConfigsRequest& request);

                /**
                 *续费包年包月推理服务(PREPAID 专用)。POSTPAID 服务调用返回 PostpaidByHourNotSupportRenew。
                 * @param req RenewInferServiceRequest
                 * @return RenewInferServiceOutcome
                 */
                RenewInferServiceOutcome RenewInferService(const Model::RenewInferServiceRequest &request);
                void RenewInferServiceAsync(const Model::RenewInferServiceRequest& request, const RenewInferServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RenewInferServiceOutcomeCallable RenewInferServiceCallable(const Model::RenewInferServiceRequest& request);

                /**
                 *本接口 (ResetInstancesPassword) 用于重置实例的用户密码。
                 * @param req ResetInstancesPasswordRequest
                 * @return ResetInstancesPasswordOutcome
                 */
                ResetInstancesPasswordOutcome ResetInstancesPassword(const Model::ResetInstancesPasswordRequest &request);
                void ResetInstancesPasswordAsync(const Model::ResetInstancesPasswordRequest& request, const ResetInstancesPasswordAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResetInstancesPasswordOutcomeCallable ResetInstancesPasswordCallable(const Model::ResetInstancesPasswordRequest& request);

                /**
                 *本接口（ResizeInstanceDisk）用于对指定HAI实例进行扩容云硬盘操作。
                 * @param req ResizeInstanceDiskRequest
                 * @return ResizeInstanceDiskOutcome
                 */
                ResizeInstanceDiskOutcome ResizeInstanceDisk(const Model::ResizeInstanceDiskRequest &request);
                void ResizeInstanceDiskAsync(const Model::ResizeInstanceDiskRequest& request, const ResizeInstanceDiskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                ResizeInstanceDiskOutcomeCallable ResizeInstanceDiskCallable(const Model::ResizeInstanceDiskRequest& request);

                /**
                 *本接口 (RunInstances) 用于创建一个或多个指定配置的实例。
                 * @param req RunInstancesRequest
                 * @return RunInstancesOutcome
                 */
                RunInstancesOutcome RunInstances(const Model::RunInstancesRequest &request);
                void RunInstancesAsync(const Model::RunInstancesRequest& request, const RunInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                RunInstancesOutcomeCallable RunInstancesCallable(const Model::RunInstancesRequest& request);

                /**
                 *本接口 (StartInstance) 用于主动启动实例。
‘运行中’、‘预付费’的实例不支持启动实例
                 * @param req StartInstanceRequest
                 * @return StartInstanceOutcome
                 */
                StartInstanceOutcome StartInstance(const Model::StartInstanceRequest &request);
                void StartInstanceAsync(const Model::StartInstanceRequest& request, const StartInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StartInstanceOutcomeCallable StartInstanceCallable(const Model::StartInstanceRequest& request);

                /**
                 *本接口 (StopInstance) 用于主动关闭实例。
‘已关机’、‘预付费’的实例不支持关机
                 * @param req StopInstanceRequest
                 * @return StopInstanceOutcome
                 */
                StopInstanceOutcome StopInstance(const Model::StopInstanceRequest &request);
                void StopInstanceAsync(const Model::StopInstanceRequest& request, const StopInstanceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                StopInstanceOutcomeCallable StopInstanceCallable(const Model::StopInstanceRequest& request);

                /**
                 *本接口 (TerminateInstances) 用于主动退还实例。
                 * @param req TerminateInstancesRequest
                 * @return TerminateInstancesOutcome
                 */
                TerminateInstancesOutcome TerminateInstances(const Model::TerminateInstancesRequest &request);
                void TerminateInstancesAsync(const Model::TerminateInstancesRequest& request, const TerminateInstancesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                TerminateInstancesOutcomeCallable TerminateInstancesCallable(const Model::TerminateInstancesRequest& request);

                /**
                 *修改包年包月推理服务自动续费开关。POSTPAID 服务返回 ServiceNotPrepaid。
                 * @param req UpdateInferServiceRenewFlagRequest
                 * @return UpdateInferServiceRenewFlagOutcome
                 */
                UpdateInferServiceRenewFlagOutcome UpdateInferServiceRenewFlag(const Model::UpdateInferServiceRenewFlagRequest &request);
                void UpdateInferServiceRenewFlagAsync(const Model::UpdateInferServiceRenewFlagRequest& request, const UpdateInferServiceRenewFlagAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateInferServiceRenewFlagOutcomeCallable UpdateInferServiceRenewFlagCallable(const Model::UpdateInferServiceRenewFlagRequest& request);

                /**
                 *本接口(UpdateServiceConfigs)用于更新服务配置。
                 * @param req UpdateServiceConfigsRequest
                 * @return UpdateServiceConfigsOutcome
                 */
                UpdateServiceConfigsOutcome UpdateServiceConfigs(const Model::UpdateServiceConfigsRequest &request);
                void UpdateServiceConfigsAsync(const Model::UpdateServiceConfigsRequest& request, const UpdateServiceConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context = nullptr);
                UpdateServiceConfigsOutcomeCallable UpdateServiceConfigsCallable(const Model::UpdateServiceConfigsRequest& request);

            };
        }
    }
}

#endif // !TENCENTCLOUD_HAI_V20230812_HAICLIENT_H_
