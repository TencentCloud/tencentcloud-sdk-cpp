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

#include <tencentcloud/cls/v20201016/ClsClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Cls::V20201016;
using namespace TencentCloud::Cls::V20201016::Model;
using namespace std;

namespace
{
    const string VERSION = "2020-10-16";
    const string ENDPOINT = "cls.tencentcloudapi.com";
}

ClsClient::ClsClient(const Credential &credential, const string &region) :
    ClsClient(credential, region, ClientProfile())
{
}

ClsClient::ClsClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


ClsClient::AddMachineGroupInfoOutcome ClsClient::AddMachineGroupInfo(const AddMachineGroupInfoRequest &request)
{
    auto outcome = MakeRequest(request, "AddMachineGroupInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddMachineGroupInfoResponse rsp = AddMachineGroupInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddMachineGroupInfoOutcome(rsp);
        else
            return AddMachineGroupInfoOutcome(o.GetError());
    }
    else
    {
        return AddMachineGroupInfoOutcome(outcome.GetError());
    }
}

void ClsClient::AddMachineGroupInfoAsync(const AddMachineGroupInfoRequest& request, const AddMachineGroupInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddMachineGroupInfoRequest&;
    using Resp = AddMachineGroupInfoResponse;

    DoRequestAsync<Req, Resp>(
        "AddMachineGroupInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::AddMachineGroupInfoOutcomeCallable ClsClient::AddMachineGroupInfoCallable(const AddMachineGroupInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddMachineGroupInfoOutcome>>();
    AddMachineGroupInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const AddMachineGroupInfoRequest&,
        AddMachineGroupInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ApplyConfigToMachineGroupOutcome ClsClient::ApplyConfigToMachineGroup(const ApplyConfigToMachineGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ApplyConfigToMachineGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ApplyConfigToMachineGroupResponse rsp = ApplyConfigToMachineGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ApplyConfigToMachineGroupOutcome(rsp);
        else
            return ApplyConfigToMachineGroupOutcome(o.GetError());
    }
    else
    {
        return ApplyConfigToMachineGroupOutcome(outcome.GetError());
    }
}

void ClsClient::ApplyConfigToMachineGroupAsync(const ApplyConfigToMachineGroupRequest& request, const ApplyConfigToMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ApplyConfigToMachineGroupRequest&;
    using Resp = ApplyConfigToMachineGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ApplyConfigToMachineGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ApplyConfigToMachineGroupOutcomeCallable ClsClient::ApplyConfigToMachineGroupCallable(const ApplyConfigToMachineGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ApplyConfigToMachineGroupOutcome>>();
    ApplyConfigToMachineGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const ApplyConfigToMachineGroupRequest&,
        ApplyConfigToMachineGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CancelRebuildIndexTaskOutcome ClsClient::CancelRebuildIndexTask(const CancelRebuildIndexTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CancelRebuildIndexTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CancelRebuildIndexTaskResponse rsp = CancelRebuildIndexTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CancelRebuildIndexTaskOutcome(rsp);
        else
            return CancelRebuildIndexTaskOutcome(o.GetError());
    }
    else
    {
        return CancelRebuildIndexTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CancelRebuildIndexTaskAsync(const CancelRebuildIndexTaskRequest& request, const CancelRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CancelRebuildIndexTaskRequest&;
    using Resp = CancelRebuildIndexTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CancelRebuildIndexTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CancelRebuildIndexTaskOutcomeCallable ClsClient::CancelRebuildIndexTaskCallable(const CancelRebuildIndexTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CancelRebuildIndexTaskOutcome>>();
    CancelRebuildIndexTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CancelRebuildIndexTaskRequest&,
        CancelRebuildIndexTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ChatCompletionsOutcome ClsClient::ChatCompletions(const ChatCompletionsRequest &request)
{
    auto outcome = MakeRequest(request, "ChatCompletions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ChatCompletionsResponse rsp = ChatCompletionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ChatCompletionsOutcome(rsp);
        else
            return ChatCompletionsOutcome(o.GetError());
    }
    else
    {
        return ChatCompletionsOutcome(outcome.GetError());
    }
}

void ClsClient::ChatCompletionsAsync(const ChatCompletionsRequest& request, const ChatCompletionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ChatCompletionsRequest&;
    using Resp = ChatCompletionsResponse;

    DoRequestAsync<Req, Resp>(
        "ChatCompletions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ChatCompletionsOutcomeCallable ClsClient::ChatCompletionsCallable(const ChatCompletionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ChatCompletionsOutcome>>();
    ChatCompletionsAsync(
    request,
    [prom](
        const ClsClient*,
        const ChatCompletionsRequest&,
        ChatCompletionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CheckFunctionOutcome ClsClient::CheckFunction(const CheckFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "CheckFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckFunctionResponse rsp = CheckFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckFunctionOutcome(rsp);
        else
            return CheckFunctionOutcome(o.GetError());
    }
    else
    {
        return CheckFunctionOutcome(outcome.GetError());
    }
}

void ClsClient::CheckFunctionAsync(const CheckFunctionRequest& request, const CheckFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckFunctionRequest&;
    using Resp = CheckFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "CheckFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CheckFunctionOutcomeCallable ClsClient::CheckFunctionCallable(const CheckFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckFunctionOutcome>>();
    CheckFunctionAsync(
    request,
    [prom](
        const ClsClient*,
        const CheckFunctionRequest&,
        CheckFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CheckRechargeKafkaServerOutcome ClsClient::CheckRechargeKafkaServer(const CheckRechargeKafkaServerRequest &request)
{
    auto outcome = MakeRequest(request, "CheckRechargeKafkaServer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckRechargeKafkaServerResponse rsp = CheckRechargeKafkaServerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckRechargeKafkaServerOutcome(rsp);
        else
            return CheckRechargeKafkaServerOutcome(o.GetError());
    }
    else
    {
        return CheckRechargeKafkaServerOutcome(outcome.GetError());
    }
}

void ClsClient::CheckRechargeKafkaServerAsync(const CheckRechargeKafkaServerRequest& request, const CheckRechargeKafkaServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckRechargeKafkaServerRequest&;
    using Resp = CheckRechargeKafkaServerResponse;

    DoRequestAsync<Req, Resp>(
        "CheckRechargeKafkaServer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CheckRechargeKafkaServerOutcomeCallable ClsClient::CheckRechargeKafkaServerCallable(const CheckRechargeKafkaServerRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckRechargeKafkaServerOutcome>>();
    CheckRechargeKafkaServerAsync(
    request,
    [prom](
        const ClsClient*,
        const CheckRechargeKafkaServerRequest&,
        CheckRechargeKafkaServerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CloseKafkaConsumerOutcome ClsClient::CloseKafkaConsumer(const CloseKafkaConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "CloseKafkaConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CloseKafkaConsumerResponse rsp = CloseKafkaConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CloseKafkaConsumerOutcome(rsp);
        else
            return CloseKafkaConsumerOutcome(o.GetError());
    }
    else
    {
        return CloseKafkaConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::CloseKafkaConsumerAsync(const CloseKafkaConsumerRequest& request, const CloseKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CloseKafkaConsumerRequest&;
    using Resp = CloseKafkaConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "CloseKafkaConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CloseKafkaConsumerOutcomeCallable ClsClient::CloseKafkaConsumerCallable(const CloseKafkaConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<CloseKafkaConsumerOutcome>>();
    CloseKafkaConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const CloseKafkaConsumerRequest&,
        CloseKafkaConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CommitConsumerOffsetsOutcome ClsClient::CommitConsumerOffsets(const CommitConsumerOffsetsRequest &request)
{
    auto outcome = MakeRequest(request, "CommitConsumerOffsets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CommitConsumerOffsetsResponse rsp = CommitConsumerOffsetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CommitConsumerOffsetsOutcome(rsp);
        else
            return CommitConsumerOffsetsOutcome(o.GetError());
    }
    else
    {
        return CommitConsumerOffsetsOutcome(outcome.GetError());
    }
}

void ClsClient::CommitConsumerOffsetsAsync(const CommitConsumerOffsetsRequest& request, const CommitConsumerOffsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CommitConsumerOffsetsRequest&;
    using Resp = CommitConsumerOffsetsResponse;

    DoRequestAsync<Req, Resp>(
        "CommitConsumerOffsets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CommitConsumerOffsetsOutcomeCallable ClsClient::CommitConsumerOffsetsCallable(const CommitConsumerOffsetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<CommitConsumerOffsetsOutcome>>();
    CommitConsumerOffsetsAsync(
    request,
    [prom](
        const ClsClient*,
        const CommitConsumerOffsetsRequest&,
        CommitConsumerOffsetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateAgentApplicationOutcome ClsClient::CreateAgentApplication(const CreateAgentApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAgentApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAgentApplicationResponse rsp = CreateAgentApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAgentApplicationOutcome(rsp);
        else
            return CreateAgentApplicationOutcome(o.GetError());
    }
    else
    {
        return CreateAgentApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::CreateAgentApplicationAsync(const CreateAgentApplicationRequest& request, const CreateAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAgentApplicationRequest&;
    using Resp = CreateAgentApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAgentApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateAgentApplicationOutcomeCallable ClsClient::CreateAgentApplicationCallable(const CreateAgentApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAgentApplicationOutcome>>();
    CreateAgentApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateAgentApplicationRequest&,
        CreateAgentApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateAlarmOutcome ClsClient::CreateAlarm(const CreateAlarmRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAlarm");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAlarmResponse rsp = CreateAlarmResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAlarmOutcome(rsp);
        else
            return CreateAlarmOutcome(o.GetError());
    }
    else
    {
        return CreateAlarmOutcome(outcome.GetError());
    }
}

void ClsClient::CreateAlarmAsync(const CreateAlarmRequest& request, const CreateAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAlarmRequest&;
    using Resp = CreateAlarmResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAlarm", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateAlarmOutcomeCallable ClsClient::CreateAlarmCallable(const CreateAlarmRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAlarmOutcome>>();
    CreateAlarmAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateAlarmRequest&,
        CreateAlarmOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateAlarmNoticeOutcome ClsClient::CreateAlarmNotice(const CreateAlarmNoticeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAlarmNotice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAlarmNoticeResponse rsp = CreateAlarmNoticeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAlarmNoticeOutcome(rsp);
        else
            return CreateAlarmNoticeOutcome(o.GetError());
    }
    else
    {
        return CreateAlarmNoticeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateAlarmNoticeAsync(const CreateAlarmNoticeRequest& request, const CreateAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAlarmNoticeRequest&;
    using Resp = CreateAlarmNoticeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAlarmNotice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateAlarmNoticeOutcomeCallable ClsClient::CreateAlarmNoticeCallable(const CreateAlarmNoticeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAlarmNoticeOutcome>>();
    CreateAlarmNoticeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateAlarmNoticeRequest&,
        CreateAlarmNoticeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateAlarmShieldOutcome ClsClient::CreateAlarmShield(const CreateAlarmShieldRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAlarmShield");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAlarmShieldResponse rsp = CreateAlarmShieldResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAlarmShieldOutcome(rsp);
        else
            return CreateAlarmShieldOutcome(o.GetError());
    }
    else
    {
        return CreateAlarmShieldOutcome(outcome.GetError());
    }
}

void ClsClient::CreateAlarmShieldAsync(const CreateAlarmShieldRequest& request, const CreateAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAlarmShieldRequest&;
    using Resp = CreateAlarmShieldResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAlarmShield", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateAlarmShieldOutcomeCallable ClsClient::CreateAlarmShieldCallable(const CreateAlarmShieldRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAlarmShieldOutcome>>();
    CreateAlarmShieldAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateAlarmShieldRequest&,
        CreateAlarmShieldOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateApiKeyOutcome ClsClient::CreateApiKey(const CreateApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateApiKeyResponse rsp = CreateApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateApiKeyOutcome(rsp);
        else
            return CreateApiKeyOutcome(o.GetError());
    }
    else
    {
        return CreateApiKeyOutcome(outcome.GetError());
    }
}

void ClsClient::CreateApiKeyAsync(const CreateApiKeyRequest& request, const CreateApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateApiKeyRequest&;
    using Resp = CreateApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateApiKeyOutcomeCallable ClsClient::CreateApiKeyCallable(const CreateApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateApiKeyOutcome>>();
    CreateApiKeyAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateApiKeyRequest&,
        CreateApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateCLSDeliverTaskOutcome ClsClient::CreateCLSDeliverTask(const CreateCLSDeliverTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCLSDeliverTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCLSDeliverTaskResponse rsp = CreateCLSDeliverTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCLSDeliverTaskOutcome(rsp);
        else
            return CreateCLSDeliverTaskOutcome(o.GetError());
    }
    else
    {
        return CreateCLSDeliverTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateCLSDeliverTaskAsync(const CreateCLSDeliverTaskRequest& request, const CreateCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCLSDeliverTaskRequest&;
    using Resp = CreateCLSDeliverTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCLSDeliverTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateCLSDeliverTaskOutcomeCallable ClsClient::CreateCLSDeliverTaskCallable(const CreateCLSDeliverTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCLSDeliverTaskOutcome>>();
    CreateCLSDeliverTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateCLSDeliverTaskRequest&,
        CreateCLSDeliverTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateCloudProductLogCollectionOutcome ClsClient::CreateCloudProductLogCollection(const CreateCloudProductLogCollectionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudProductLogCollection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudProductLogCollectionResponse rsp = CreateCloudProductLogCollectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudProductLogCollectionOutcome(rsp);
        else
            return CreateCloudProductLogCollectionOutcome(o.GetError());
    }
    else
    {
        return CreateCloudProductLogCollectionOutcome(outcome.GetError());
    }
}

void ClsClient::CreateCloudProductLogCollectionAsync(const CreateCloudProductLogCollectionRequest& request, const CreateCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudProductLogCollectionRequest&;
    using Resp = CreateCloudProductLogCollectionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudProductLogCollection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateCloudProductLogCollectionOutcomeCallable ClsClient::CreateCloudProductLogCollectionCallable(const CreateCloudProductLogCollectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudProductLogCollectionOutcome>>();
    CreateCloudProductLogCollectionAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateCloudProductLogCollectionRequest&,
        CreateCloudProductLogCollectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConfigOutcome ClsClient::CreateConfig(const CreateConfigRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConfigResponse rsp = CreateConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConfigOutcome(rsp);
        else
            return CreateConfigOutcome(o.GetError());
    }
    else
    {
        return CreateConfigOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConfigAsync(const CreateConfigRequest& request, const CreateConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConfigRequest&;
    using Resp = CreateConfigResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConfigOutcomeCallable ClsClient::CreateConfigCallable(const CreateConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConfigOutcome>>();
    CreateConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConfigRequest&,
        CreateConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConfigExtraOutcome ClsClient::CreateConfigExtra(const CreateConfigExtraRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConfigExtra");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConfigExtraResponse rsp = CreateConfigExtraResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConfigExtraOutcome(rsp);
        else
            return CreateConfigExtraOutcome(o.GetError());
    }
    else
    {
        return CreateConfigExtraOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConfigExtraAsync(const CreateConfigExtraRequest& request, const CreateConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConfigExtraRequest&;
    using Resp = CreateConfigExtraResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConfigExtra", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConfigExtraOutcomeCallable ClsClient::CreateConfigExtraCallable(const CreateConfigExtraRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConfigExtraOutcome>>();
    CreateConfigExtraAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConfigExtraRequest&,
        CreateConfigExtraOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConsoleOutcome ClsClient::CreateConsole(const CreateConsoleRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConsole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConsoleResponse rsp = CreateConsoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConsoleOutcome(rsp);
        else
            return CreateConsoleOutcome(o.GetError());
    }
    else
    {
        return CreateConsoleOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConsoleAsync(const CreateConsoleRequest& request, const CreateConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConsoleRequest&;
    using Resp = CreateConsoleResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConsole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConsoleOutcomeCallable ClsClient::CreateConsoleCallable(const CreateConsoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConsoleOutcome>>();
    CreateConsoleAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConsoleRequest&,
        CreateConsoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConsoleSharingOutcome ClsClient::CreateConsoleSharing(const CreateConsoleSharingRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConsoleSharing");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConsoleSharingResponse rsp = CreateConsoleSharingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConsoleSharingOutcome(rsp);
        else
            return CreateConsoleSharingOutcome(o.GetError());
    }
    else
    {
        return CreateConsoleSharingOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConsoleSharingAsync(const CreateConsoleSharingRequest& request, const CreateConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConsoleSharingRequest&;
    using Resp = CreateConsoleSharingResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConsoleSharing", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConsoleSharingOutcomeCallable ClsClient::CreateConsoleSharingCallable(const CreateConsoleSharingRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConsoleSharingOutcome>>();
    CreateConsoleSharingAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConsoleSharingRequest&,
        CreateConsoleSharingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConsumerOutcome ClsClient::CreateConsumer(const CreateConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConsumerResponse rsp = CreateConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConsumerOutcome(rsp);
        else
            return CreateConsumerOutcome(o.GetError());
    }
    else
    {
        return CreateConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConsumerAsync(const CreateConsumerRequest& request, const CreateConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConsumerRequest&;
    using Resp = CreateConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConsumerOutcomeCallable ClsClient::CreateConsumerCallable(const CreateConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConsumerOutcome>>();
    CreateConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConsumerRequest&,
        CreateConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateConsumerGroupOutcome ClsClient::CreateConsumerGroup(const CreateConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateConsumerGroupResponse rsp = CreateConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateConsumerGroupOutcome(rsp);
        else
            return CreateConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return CreateConsumerGroupOutcome(outcome.GetError());
    }
}

void ClsClient::CreateConsumerGroupAsync(const CreateConsumerGroupRequest& request, const CreateConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateConsumerGroupRequest&;
    using Resp = CreateConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateConsumerGroupOutcomeCallable ClsClient::CreateConsumerGroupCallable(const CreateConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateConsumerGroupOutcome>>();
    CreateConsumerGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateConsumerGroupRequest&,
        CreateConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateCosRechargeOutcome ClsClient::CreateCosRecharge(const CreateCosRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCosRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCosRechargeResponse rsp = CreateCosRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCosRechargeOutcome(rsp);
        else
            return CreateCosRechargeOutcome(o.GetError());
    }
    else
    {
        return CreateCosRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateCosRechargeAsync(const CreateCosRechargeRequest& request, const CreateCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCosRechargeRequest&;
    using Resp = CreateCosRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCosRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateCosRechargeOutcomeCallable ClsClient::CreateCosRechargeCallable(const CreateCosRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCosRechargeOutcome>>();
    CreateCosRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateCosRechargeRequest&,
        CreateCosRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateDashboardOutcome ClsClient::CreateDashboard(const CreateDashboardRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDashboard");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDashboardResponse rsp = CreateDashboardResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDashboardOutcome(rsp);
        else
            return CreateDashboardOutcome(o.GetError());
    }
    else
    {
        return CreateDashboardOutcome(outcome.GetError());
    }
}

void ClsClient::CreateDashboardAsync(const CreateDashboardRequest& request, const CreateDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDashboardRequest&;
    using Resp = CreateDashboardResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDashboard", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateDashboardOutcomeCallable ClsClient::CreateDashboardCallable(const CreateDashboardRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDashboardOutcome>>();
    CreateDashboardAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateDashboardRequest&,
        CreateDashboardOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateDashboardSubscribeOutcome ClsClient::CreateDashboardSubscribe(const CreateDashboardSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDashboardSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDashboardSubscribeResponse rsp = CreateDashboardSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDashboardSubscribeOutcome(rsp);
        else
            return CreateDashboardSubscribeOutcome(o.GetError());
    }
    else
    {
        return CreateDashboardSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateDashboardSubscribeAsync(const CreateDashboardSubscribeRequest& request, const CreateDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDashboardSubscribeRequest&;
    using Resp = CreateDashboardSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDashboardSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateDashboardSubscribeOutcomeCallable ClsClient::CreateDashboardSubscribeCallable(const CreateDashboardSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDashboardSubscribeOutcome>>();
    CreateDashboardSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateDashboardSubscribeRequest&,
        CreateDashboardSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateDataTransformOutcome ClsClient::CreateDataTransform(const CreateDataTransformRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDataTransform");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDataTransformResponse rsp = CreateDataTransformResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDataTransformOutcome(rsp);
        else
            return CreateDataTransformOutcome(o.GetError());
    }
    else
    {
        return CreateDataTransformOutcome(outcome.GetError());
    }
}

void ClsClient::CreateDataTransformAsync(const CreateDataTransformRequest& request, const CreateDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDataTransformRequest&;
    using Resp = CreateDataTransformResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDataTransform", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateDataTransformOutcomeCallable ClsClient::CreateDataTransformCallable(const CreateDataTransformRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDataTransformOutcome>>();
    CreateDataTransformAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateDataTransformRequest&,
        CreateDataTransformOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateDeliverCloudFunctionOutcome ClsClient::CreateDeliverCloudFunction(const CreateDeliverCloudFunctionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDeliverCloudFunction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDeliverCloudFunctionResponse rsp = CreateDeliverCloudFunctionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDeliverCloudFunctionOutcome(rsp);
        else
            return CreateDeliverCloudFunctionOutcome(o.GetError());
    }
    else
    {
        return CreateDeliverCloudFunctionOutcome(outcome.GetError());
    }
}

void ClsClient::CreateDeliverCloudFunctionAsync(const CreateDeliverCloudFunctionRequest& request, const CreateDeliverCloudFunctionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDeliverCloudFunctionRequest&;
    using Resp = CreateDeliverCloudFunctionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDeliverCloudFunction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateDeliverCloudFunctionOutcomeCallable ClsClient::CreateDeliverCloudFunctionCallable(const CreateDeliverCloudFunctionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDeliverCloudFunctionOutcome>>();
    CreateDeliverCloudFunctionAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateDeliverCloudFunctionRequest&,
        CreateDeliverCloudFunctionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateDlcDeliverOutcome ClsClient::CreateDlcDeliver(const CreateDlcDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "CreateDlcDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateDlcDeliverResponse rsp = CreateDlcDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateDlcDeliverOutcome(rsp);
        else
            return CreateDlcDeliverOutcome(o.GetError());
    }
    else
    {
        return CreateDlcDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::CreateDlcDeliverAsync(const CreateDlcDeliverRequest& request, const CreateDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateDlcDeliverRequest&;
    using Resp = CreateDlcDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "CreateDlcDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateDlcDeliverOutcomeCallable ClsClient::CreateDlcDeliverCallable(const CreateDlcDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateDlcDeliverOutcome>>();
    CreateDlcDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateDlcDeliverRequest&,
        CreateDlcDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateEsRechargeOutcome ClsClient::CreateEsRecharge(const CreateEsRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateEsRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateEsRechargeResponse rsp = CreateEsRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateEsRechargeOutcome(rsp);
        else
            return CreateEsRechargeOutcome(o.GetError());
    }
    else
    {
        return CreateEsRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateEsRechargeAsync(const CreateEsRechargeRequest& request, const CreateEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateEsRechargeRequest&;
    using Resp = CreateEsRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateEsRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateEsRechargeOutcomeCallable ClsClient::CreateEsRechargeCallable(const CreateEsRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateEsRechargeOutcome>>();
    CreateEsRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateEsRechargeRequest&,
        CreateEsRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateExportOutcome ClsClient::CreateExport(const CreateExportRequest &request)
{
    auto outcome = MakeRequest(request, "CreateExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateExportResponse rsp = CreateExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateExportOutcome(rsp);
        else
            return CreateExportOutcome(o.GetError());
    }
    else
    {
        return CreateExportOutcome(outcome.GetError());
    }
}

void ClsClient::CreateExportAsync(const CreateExportRequest& request, const CreateExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateExportRequest&;
    using Resp = CreateExportResponse;

    DoRequestAsync<Req, Resp>(
        "CreateExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateExportOutcomeCallable ClsClient::CreateExportCallable(const CreateExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateExportOutcome>>();
    CreateExportAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateExportRequest&,
        CreateExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateHostMetricConfigOutcome ClsClient::CreateHostMetricConfig(const CreateHostMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "CreateHostMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateHostMetricConfigResponse rsp = CreateHostMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateHostMetricConfigOutcome(rsp);
        else
            return CreateHostMetricConfigOutcome(o.GetError());
    }
    else
    {
        return CreateHostMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::CreateHostMetricConfigAsync(const CreateHostMetricConfigRequest& request, const CreateHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateHostMetricConfigRequest&;
    using Resp = CreateHostMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "CreateHostMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateHostMetricConfigOutcomeCallable ClsClient::CreateHostMetricConfigCallable(const CreateHostMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateHostMetricConfigOutcome>>();
    CreateHostMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateHostMetricConfigRequest&,
        CreateHostMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateIndexOutcome ClsClient::CreateIndex(const CreateIndexRequest &request)
{
    auto outcome = MakeRequest(request, "CreateIndex");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateIndexResponse rsp = CreateIndexResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateIndexOutcome(rsp);
        else
            return CreateIndexOutcome(o.GetError());
    }
    else
    {
        return CreateIndexOutcome(outcome.GetError());
    }
}

void ClsClient::CreateIndexAsync(const CreateIndexRequest& request, const CreateIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateIndexRequest&;
    using Resp = CreateIndexResponse;

    DoRequestAsync<Req, Resp>(
        "CreateIndex", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateIndexOutcomeCallable ClsClient::CreateIndexCallable(const CreateIndexRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateIndexOutcome>>();
    CreateIndexAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateIndexRequest&,
        CreateIndexOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateKafkaRechargeOutcome ClsClient::CreateKafkaRecharge(const CreateKafkaRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateKafkaRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateKafkaRechargeResponse rsp = CreateKafkaRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateKafkaRechargeOutcome(rsp);
        else
            return CreateKafkaRechargeOutcome(o.GetError());
    }
    else
    {
        return CreateKafkaRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateKafkaRechargeAsync(const CreateKafkaRechargeRequest& request, const CreateKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateKafkaRechargeRequest&;
    using Resp = CreateKafkaRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateKafkaRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateKafkaRechargeOutcomeCallable ClsClient::CreateKafkaRechargeCallable(const CreateKafkaRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateKafkaRechargeOutcome>>();
    CreateKafkaRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateKafkaRechargeRequest&,
        CreateKafkaRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateLogsetOutcome ClsClient::CreateLogset(const CreateLogsetRequest &request)
{
    auto outcome = MakeRequest(request, "CreateLogset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateLogsetResponse rsp = CreateLogsetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateLogsetOutcome(rsp);
        else
            return CreateLogsetOutcome(o.GetError());
    }
    else
    {
        return CreateLogsetOutcome(outcome.GetError());
    }
}

void ClsClient::CreateLogsetAsync(const CreateLogsetRequest& request, const CreateLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateLogsetRequest&;
    using Resp = CreateLogsetResponse;

    DoRequestAsync<Req, Resp>(
        "CreateLogset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateLogsetOutcomeCallable ClsClient::CreateLogsetCallable(const CreateLogsetRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateLogsetOutcome>>();
    CreateLogsetAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateLogsetRequest&,
        CreateLogsetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateMachineGroupOutcome ClsClient::CreateMachineGroup(const CreateMachineGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMachineGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMachineGroupResponse rsp = CreateMachineGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMachineGroupOutcome(rsp);
        else
            return CreateMachineGroupOutcome(o.GetError());
    }
    else
    {
        return CreateMachineGroupOutcome(outcome.GetError());
    }
}

void ClsClient::CreateMachineGroupAsync(const CreateMachineGroupRequest& request, const CreateMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMachineGroupRequest&;
    using Resp = CreateMachineGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMachineGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateMachineGroupOutcomeCallable ClsClient::CreateMachineGroupCallable(const CreateMachineGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMachineGroupOutcome>>();
    CreateMachineGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateMachineGroupRequest&,
        CreateMachineGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateMetricConfigOutcome ClsClient::CreateMetricConfig(const CreateMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMetricConfigResponse rsp = CreateMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMetricConfigOutcome(rsp);
        else
            return CreateMetricConfigOutcome(o.GetError());
    }
    else
    {
        return CreateMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::CreateMetricConfigAsync(const CreateMetricConfigRequest& request, const CreateMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMetricConfigRequest&;
    using Resp = CreateMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateMetricConfigOutcomeCallable ClsClient::CreateMetricConfigCallable(const CreateMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMetricConfigOutcome>>();
    CreateMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateMetricConfigRequest&,
        CreateMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateMetricSubscribeOutcome ClsClient::CreateMetricSubscribe(const CreateMetricSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateMetricSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateMetricSubscribeResponse rsp = CreateMetricSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateMetricSubscribeOutcome(rsp);
        else
            return CreateMetricSubscribeOutcome(o.GetError());
    }
    else
    {
        return CreateMetricSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateMetricSubscribeAsync(const CreateMetricSubscribeRequest& request, const CreateMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateMetricSubscribeRequest&;
    using Resp = CreateMetricSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateMetricSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateMetricSubscribeOutcomeCallable ClsClient::CreateMetricSubscribeCallable(const CreateMetricSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateMetricSubscribeOutcome>>();
    CreateMetricSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateMetricSubscribeRequest&,
        CreateMetricSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateNetworkApplicationOutcome ClsClient::CreateNetworkApplication(const CreateNetworkApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "CreateNetworkApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateNetworkApplicationResponse rsp = CreateNetworkApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateNetworkApplicationOutcome(rsp);
        else
            return CreateNetworkApplicationOutcome(o.GetError());
    }
    else
    {
        return CreateNetworkApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::CreateNetworkApplicationAsync(const CreateNetworkApplicationRequest& request, const CreateNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateNetworkApplicationRequest&;
    using Resp = CreateNetworkApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "CreateNetworkApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateNetworkApplicationOutcomeCallable ClsClient::CreateNetworkApplicationCallable(const CreateNetworkApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateNetworkApplicationOutcome>>();
    CreateNetworkApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateNetworkApplicationRequest&,
        CreateNetworkApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateNoticeContentOutcome ClsClient::CreateNoticeContent(const CreateNoticeContentRequest &request)
{
    auto outcome = MakeRequest(request, "CreateNoticeContent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateNoticeContentResponse rsp = CreateNoticeContentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateNoticeContentOutcome(rsp);
        else
            return CreateNoticeContentOutcome(o.GetError());
    }
    else
    {
        return CreateNoticeContentOutcome(outcome.GetError());
    }
}

void ClsClient::CreateNoticeContentAsync(const CreateNoticeContentRequest& request, const CreateNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateNoticeContentRequest&;
    using Resp = CreateNoticeContentResponse;

    DoRequestAsync<Req, Resp>(
        "CreateNoticeContent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateNoticeContentOutcomeCallable ClsClient::CreateNoticeContentCallable(const CreateNoticeContentRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateNoticeContentOutcome>>();
    CreateNoticeContentAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateNoticeContentRequest&,
        CreateNoticeContentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateRebuildIndexTaskOutcome ClsClient::CreateRebuildIndexTask(const CreateRebuildIndexTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateRebuildIndexTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRebuildIndexTaskResponse rsp = CreateRebuildIndexTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRebuildIndexTaskOutcome(rsp);
        else
            return CreateRebuildIndexTaskOutcome(o.GetError());
    }
    else
    {
        return CreateRebuildIndexTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateRebuildIndexTaskAsync(const CreateRebuildIndexTaskRequest& request, const CreateRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRebuildIndexTaskRequest&;
    using Resp = CreateRebuildIndexTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateRebuildIndexTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateRebuildIndexTaskOutcomeCallable ClsClient::CreateRebuildIndexTaskCallable(const CreateRebuildIndexTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateRebuildIndexTaskOutcome>>();
    CreateRebuildIndexTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateRebuildIndexTaskRequest&,
        CreateRebuildIndexTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateRecordingRuleTaskOutcome ClsClient::CreateRecordingRuleTask(const CreateRecordingRuleTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateRecordingRuleTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRecordingRuleTaskResponse rsp = CreateRecordingRuleTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRecordingRuleTaskOutcome(rsp);
        else
            return CreateRecordingRuleTaskOutcome(o.GetError());
    }
    else
    {
        return CreateRecordingRuleTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateRecordingRuleTaskAsync(const CreateRecordingRuleTaskRequest& request, const CreateRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRecordingRuleTaskRequest&;
    using Resp = CreateRecordingRuleTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateRecordingRuleTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateRecordingRuleTaskOutcomeCallable ClsClient::CreateRecordingRuleTaskCallable(const CreateRecordingRuleTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateRecordingRuleTaskOutcome>>();
    CreateRecordingRuleTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateRecordingRuleTaskRequest&,
        CreateRecordingRuleTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateRecordingRuleYamlTaskOutcome ClsClient::CreateRecordingRuleYamlTask(const CreateRecordingRuleYamlTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateRecordingRuleYamlTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRecordingRuleYamlTaskResponse rsp = CreateRecordingRuleYamlTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRecordingRuleYamlTaskOutcome(rsp);
        else
            return CreateRecordingRuleYamlTaskOutcome(o.GetError());
    }
    else
    {
        return CreateRecordingRuleYamlTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateRecordingRuleYamlTaskAsync(const CreateRecordingRuleYamlTaskRequest& request, const CreateRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRecordingRuleYamlTaskRequest&;
    using Resp = CreateRecordingRuleYamlTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateRecordingRuleYamlTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateRecordingRuleYamlTaskOutcomeCallable ClsClient::CreateRecordingRuleYamlTaskCallable(const CreateRecordingRuleYamlTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateRecordingRuleYamlTaskOutcome>>();
    CreateRecordingRuleYamlTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateRecordingRuleYamlTaskRequest&,
        CreateRecordingRuleYamlTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateRemoteWriteTaskOutcome ClsClient::CreateRemoteWriteTask(const CreateRemoteWriteTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateRemoteWriteTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateRemoteWriteTaskResponse rsp = CreateRemoteWriteTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateRemoteWriteTaskOutcome(rsp);
        else
            return CreateRemoteWriteTaskOutcome(o.GetError());
    }
    else
    {
        return CreateRemoteWriteTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateRemoteWriteTaskAsync(const CreateRemoteWriteTaskRequest& request, const CreateRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateRemoteWriteTaskRequest&;
    using Resp = CreateRemoteWriteTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateRemoteWriteTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateRemoteWriteTaskOutcomeCallable ClsClient::CreateRemoteWriteTaskCallable(const CreateRemoteWriteTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateRemoteWriteTaskOutcome>>();
    CreateRemoteWriteTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateRemoteWriteTaskRequest&,
        CreateRemoteWriteTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateResourceGraphOutcome ClsClient::CreateResourceGraph(const CreateResourceGraphRequest &request)
{
    auto outcome = MakeRequest(request, "CreateResourceGraph");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateResourceGraphResponse rsp = CreateResourceGraphResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateResourceGraphOutcome(rsp);
        else
            return CreateResourceGraphOutcome(o.GetError());
    }
    else
    {
        return CreateResourceGraphOutcome(outcome.GetError());
    }
}

void ClsClient::CreateResourceGraphAsync(const CreateResourceGraphRequest& request, const CreateResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateResourceGraphRequest&;
    using Resp = CreateResourceGraphResponse;

    DoRequestAsync<Req, Resp>(
        "CreateResourceGraph", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateResourceGraphOutcomeCallable ClsClient::CreateResourceGraphCallable(const CreateResourceGraphRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateResourceGraphOutcome>>();
    CreateResourceGraphAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateResourceGraphRequest&,
        CreateResourceGraphOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateResourceGraphProductIngestTaskOutcome ClsClient::CreateResourceGraphProductIngestTask(const CreateResourceGraphProductIngestTaskRequest &request)
{
    auto outcome = MakeRequest(request, "CreateResourceGraphProductIngestTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateResourceGraphProductIngestTaskResponse rsp = CreateResourceGraphProductIngestTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateResourceGraphProductIngestTaskOutcome(rsp);
        else
            return CreateResourceGraphProductIngestTaskOutcome(o.GetError());
    }
    else
    {
        return CreateResourceGraphProductIngestTaskOutcome(outcome.GetError());
    }
}

void ClsClient::CreateResourceGraphProductIngestTaskAsync(const CreateResourceGraphProductIngestTaskRequest& request, const CreateResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateResourceGraphProductIngestTaskRequest&;
    using Resp = CreateResourceGraphProductIngestTaskResponse;

    DoRequestAsync<Req, Resp>(
        "CreateResourceGraphProductIngestTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateResourceGraphProductIngestTaskOutcomeCallable ClsClient::CreateResourceGraphProductIngestTaskCallable(const CreateResourceGraphProductIngestTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateResourceGraphProductIngestTaskOutcome>>();
    CreateResourceGraphProductIngestTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateResourceGraphProductIngestTaskRequest&,
        CreateResourceGraphProductIngestTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateS3RechargeOutcome ClsClient::CreateS3Recharge(const CreateS3RechargeRequest &request)
{
    auto outcome = MakeRequest(request, "CreateS3Recharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateS3RechargeResponse rsp = CreateS3RechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateS3RechargeOutcome(rsp);
        else
            return CreateS3RechargeOutcome(o.GetError());
    }
    else
    {
        return CreateS3RechargeOutcome(outcome.GetError());
    }
}

void ClsClient::CreateS3RechargeAsync(const CreateS3RechargeRequest& request, const CreateS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateS3RechargeRequest&;
    using Resp = CreateS3RechargeResponse;

    DoRequestAsync<Req, Resp>(
        "CreateS3Recharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateS3RechargeOutcomeCallable ClsClient::CreateS3RechargeCallable(const CreateS3RechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateS3RechargeOutcome>>();
    CreateS3RechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateS3RechargeRequest&,
        CreateS3RechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateScheduledSqlOutcome ClsClient::CreateScheduledSql(const CreateScheduledSqlRequest &request)
{
    auto outcome = MakeRequest(request, "CreateScheduledSql");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateScheduledSqlResponse rsp = CreateScheduledSqlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateScheduledSqlOutcome(rsp);
        else
            return CreateScheduledSqlOutcome(o.GetError());
    }
    else
    {
        return CreateScheduledSqlOutcome(outcome.GetError());
    }
}

void ClsClient::CreateScheduledSqlAsync(const CreateScheduledSqlRequest& request, const CreateScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateScheduledSqlRequest&;
    using Resp = CreateScheduledSqlResponse;

    DoRequestAsync<Req, Resp>(
        "CreateScheduledSql", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateScheduledSqlOutcomeCallable ClsClient::CreateScheduledSqlCallable(const CreateScheduledSqlRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateScheduledSqlOutcome>>();
    CreateScheduledSqlAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateScheduledSqlRequest&,
        CreateScheduledSqlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateSearchViewOutcome ClsClient::CreateSearchView(const CreateSearchViewRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSearchView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSearchViewResponse rsp = CreateSearchViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSearchViewOutcome(rsp);
        else
            return CreateSearchViewOutcome(o.GetError());
    }
    else
    {
        return CreateSearchViewOutcome(outcome.GetError());
    }
}

void ClsClient::CreateSearchViewAsync(const CreateSearchViewRequest& request, const CreateSearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSearchViewRequest&;
    using Resp = CreateSearchViewResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSearchView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateSearchViewOutcomeCallable ClsClient::CreateSearchViewCallable(const CreateSearchViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSearchViewOutcome>>();
    CreateSearchViewAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateSearchViewRequest&,
        CreateSearchViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateShipperOutcome ClsClient::CreateShipper(const CreateShipperRequest &request)
{
    auto outcome = MakeRequest(request, "CreateShipper");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateShipperResponse rsp = CreateShipperResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateShipperOutcome(rsp);
        else
            return CreateShipperOutcome(o.GetError());
    }
    else
    {
        return CreateShipperOutcome(outcome.GetError());
    }
}

void ClsClient::CreateShipperAsync(const CreateShipperRequest& request, const CreateShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateShipperRequest&;
    using Resp = CreateShipperResponse;

    DoRequestAsync<Req, Resp>(
        "CreateShipper", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateShipperOutcomeCallable ClsClient::CreateShipperCallable(const CreateShipperRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateShipperOutcome>>();
    CreateShipperAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateShipperRequest&,
        CreateShipperOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateSplunkDeliverOutcome ClsClient::CreateSplunkDeliver(const CreateSplunkDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "CreateSplunkDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateSplunkDeliverResponse rsp = CreateSplunkDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateSplunkDeliverOutcome(rsp);
        else
            return CreateSplunkDeliverOutcome(o.GetError());
    }
    else
    {
        return CreateSplunkDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::CreateSplunkDeliverAsync(const CreateSplunkDeliverRequest& request, const CreateSplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateSplunkDeliverRequest&;
    using Resp = CreateSplunkDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "CreateSplunkDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateSplunkDeliverOutcomeCallable ClsClient::CreateSplunkDeliverCallable(const CreateSplunkDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateSplunkDeliverOutcome>>();
    CreateSplunkDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateSplunkDeliverRequest&,
        CreateSplunkDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateTopicOutcome ClsClient::CreateTopic(const CreateTopicRequest &request)
{
    auto outcome = MakeRequest(request, "CreateTopic");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateTopicResponse rsp = CreateTopicResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateTopicOutcome(rsp);
        else
            return CreateTopicOutcome(o.GetError());
    }
    else
    {
        return CreateTopicOutcome(outcome.GetError());
    }
}

void ClsClient::CreateTopicAsync(const CreateTopicRequest& request, const CreateTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateTopicRequest&;
    using Resp = CreateTopicResponse;

    DoRequestAsync<Req, Resp>(
        "CreateTopic", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateTopicOutcomeCallable ClsClient::CreateTopicCallable(const CreateTopicRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateTopicOutcome>>();
    CreateTopicAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateTopicRequest&,
        CreateTopicOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::CreateWebCallbackOutcome ClsClient::CreateWebCallback(const CreateWebCallbackRequest &request)
{
    auto outcome = MakeRequest(request, "CreateWebCallback");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateWebCallbackResponse rsp = CreateWebCallbackResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateWebCallbackOutcome(rsp);
        else
            return CreateWebCallbackOutcome(o.GetError());
    }
    else
    {
        return CreateWebCallbackOutcome(outcome.GetError());
    }
}

void ClsClient::CreateWebCallbackAsync(const CreateWebCallbackRequest& request, const CreateWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateWebCallbackRequest&;
    using Resp = CreateWebCallbackResponse;

    DoRequestAsync<Req, Resp>(
        "CreateWebCallback", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::CreateWebCallbackOutcomeCallable ClsClient::CreateWebCallbackCallable(const CreateWebCallbackRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateWebCallbackOutcome>>();
    CreateWebCallbackAsync(
    request,
    [prom](
        const ClsClient*,
        const CreateWebCallbackRequest&,
        CreateWebCallbackOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteAgentApplicationOutcome ClsClient::DeleteAgentApplication(const DeleteAgentApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAgentApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAgentApplicationResponse rsp = DeleteAgentApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAgentApplicationOutcome(rsp);
        else
            return DeleteAgentApplicationOutcome(o.GetError());
    }
    else
    {
        return DeleteAgentApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteAgentApplicationAsync(const DeleteAgentApplicationRequest& request, const DeleteAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAgentApplicationRequest&;
    using Resp = DeleteAgentApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAgentApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteAgentApplicationOutcomeCallable ClsClient::DeleteAgentApplicationCallable(const DeleteAgentApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAgentApplicationOutcome>>();
    DeleteAgentApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteAgentApplicationRequest&,
        DeleteAgentApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteAlarmOutcome ClsClient::DeleteAlarm(const DeleteAlarmRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAlarm");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAlarmResponse rsp = DeleteAlarmResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAlarmOutcome(rsp);
        else
            return DeleteAlarmOutcome(o.GetError());
    }
    else
    {
        return DeleteAlarmOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteAlarmAsync(const DeleteAlarmRequest& request, const DeleteAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAlarmRequest&;
    using Resp = DeleteAlarmResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAlarm", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteAlarmOutcomeCallable ClsClient::DeleteAlarmCallable(const DeleteAlarmRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAlarmOutcome>>();
    DeleteAlarmAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteAlarmRequest&,
        DeleteAlarmOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteAlarmNoticeOutcome ClsClient::DeleteAlarmNotice(const DeleteAlarmNoticeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAlarmNotice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAlarmNoticeResponse rsp = DeleteAlarmNoticeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAlarmNoticeOutcome(rsp);
        else
            return DeleteAlarmNoticeOutcome(o.GetError());
    }
    else
    {
        return DeleteAlarmNoticeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteAlarmNoticeAsync(const DeleteAlarmNoticeRequest& request, const DeleteAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAlarmNoticeRequest&;
    using Resp = DeleteAlarmNoticeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAlarmNotice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteAlarmNoticeOutcomeCallable ClsClient::DeleteAlarmNoticeCallable(const DeleteAlarmNoticeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAlarmNoticeOutcome>>();
    DeleteAlarmNoticeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteAlarmNoticeRequest&,
        DeleteAlarmNoticeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteAlarmShieldOutcome ClsClient::DeleteAlarmShield(const DeleteAlarmShieldRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAlarmShield");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAlarmShieldResponse rsp = DeleteAlarmShieldResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAlarmShieldOutcome(rsp);
        else
            return DeleteAlarmShieldOutcome(o.GetError());
    }
    else
    {
        return DeleteAlarmShieldOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteAlarmShieldAsync(const DeleteAlarmShieldRequest& request, const DeleteAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAlarmShieldRequest&;
    using Resp = DeleteAlarmShieldResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAlarmShield", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteAlarmShieldOutcomeCallable ClsClient::DeleteAlarmShieldCallable(const DeleteAlarmShieldRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAlarmShieldOutcome>>();
    DeleteAlarmShieldAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteAlarmShieldRequest&,
        DeleteAlarmShieldOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteApiKeyOutcome ClsClient::DeleteApiKey(const DeleteApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteApiKeyResponse rsp = DeleteApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteApiKeyOutcome(rsp);
        else
            return DeleteApiKeyOutcome(o.GetError());
    }
    else
    {
        return DeleteApiKeyOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteApiKeyAsync(const DeleteApiKeyRequest& request, const DeleteApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteApiKeyRequest&;
    using Resp = DeleteApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteApiKeyOutcomeCallable ClsClient::DeleteApiKeyCallable(const DeleteApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteApiKeyOutcome>>();
    DeleteApiKeyAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteApiKeyRequest&,
        DeleteApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteCLSDeliverTaskOutcome ClsClient::DeleteCLSDeliverTask(const DeleteCLSDeliverTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCLSDeliverTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCLSDeliverTaskResponse rsp = DeleteCLSDeliverTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCLSDeliverTaskOutcome(rsp);
        else
            return DeleteCLSDeliverTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteCLSDeliverTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteCLSDeliverTaskAsync(const DeleteCLSDeliverTaskRequest& request, const DeleteCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCLSDeliverTaskRequest&;
    using Resp = DeleteCLSDeliverTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCLSDeliverTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteCLSDeliverTaskOutcomeCallable ClsClient::DeleteCLSDeliverTaskCallable(const DeleteCLSDeliverTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCLSDeliverTaskOutcome>>();
    DeleteCLSDeliverTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteCLSDeliverTaskRequest&,
        DeleteCLSDeliverTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteCloudProductLogCollectionOutcome ClsClient::DeleteCloudProductLogCollection(const DeleteCloudProductLogCollectionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudProductLogCollection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudProductLogCollectionResponse rsp = DeleteCloudProductLogCollectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudProductLogCollectionOutcome(rsp);
        else
            return DeleteCloudProductLogCollectionOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudProductLogCollectionOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteCloudProductLogCollectionAsync(const DeleteCloudProductLogCollectionRequest& request, const DeleteCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudProductLogCollectionRequest&;
    using Resp = DeleteCloudProductLogCollectionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudProductLogCollection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteCloudProductLogCollectionOutcomeCallable ClsClient::DeleteCloudProductLogCollectionCallable(const DeleteCloudProductLogCollectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudProductLogCollectionOutcome>>();
    DeleteCloudProductLogCollectionAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteCloudProductLogCollectionRequest&,
        DeleteCloudProductLogCollectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConfigOutcome ClsClient::DeleteConfig(const DeleteConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConfigResponse rsp = DeleteConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConfigOutcome(rsp);
        else
            return DeleteConfigOutcome(o.GetError());
    }
    else
    {
        return DeleteConfigOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConfigAsync(const DeleteConfigRequest& request, const DeleteConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConfigRequest&;
    using Resp = DeleteConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConfigOutcomeCallable ClsClient::DeleteConfigCallable(const DeleteConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConfigOutcome>>();
    DeleteConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConfigRequest&,
        DeleteConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConfigExtraOutcome ClsClient::DeleteConfigExtra(const DeleteConfigExtraRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConfigExtra");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConfigExtraResponse rsp = DeleteConfigExtraResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConfigExtraOutcome(rsp);
        else
            return DeleteConfigExtraOutcome(o.GetError());
    }
    else
    {
        return DeleteConfigExtraOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConfigExtraAsync(const DeleteConfigExtraRequest& request, const DeleteConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConfigExtraRequest&;
    using Resp = DeleteConfigExtraResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConfigExtra", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConfigExtraOutcomeCallable ClsClient::DeleteConfigExtraCallable(const DeleteConfigExtraRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConfigExtraOutcome>>();
    DeleteConfigExtraAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConfigExtraRequest&,
        DeleteConfigExtraOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConfigFromMachineGroupOutcome ClsClient::DeleteConfigFromMachineGroup(const DeleteConfigFromMachineGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConfigFromMachineGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConfigFromMachineGroupResponse rsp = DeleteConfigFromMachineGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConfigFromMachineGroupOutcome(rsp);
        else
            return DeleteConfigFromMachineGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteConfigFromMachineGroupOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConfigFromMachineGroupAsync(const DeleteConfigFromMachineGroupRequest& request, const DeleteConfigFromMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConfigFromMachineGroupRequest&;
    using Resp = DeleteConfigFromMachineGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConfigFromMachineGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConfigFromMachineGroupOutcomeCallable ClsClient::DeleteConfigFromMachineGroupCallable(const DeleteConfigFromMachineGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConfigFromMachineGroupOutcome>>();
    DeleteConfigFromMachineGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConfigFromMachineGroupRequest&,
        DeleteConfigFromMachineGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConsoleOutcome ClsClient::DeleteConsole(const DeleteConsoleRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConsole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConsoleResponse rsp = DeleteConsoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConsoleOutcome(rsp);
        else
            return DeleteConsoleOutcome(o.GetError());
    }
    else
    {
        return DeleteConsoleOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConsoleAsync(const DeleteConsoleRequest& request, const DeleteConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConsoleRequest&;
    using Resp = DeleteConsoleResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConsole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConsoleOutcomeCallable ClsClient::DeleteConsoleCallable(const DeleteConsoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConsoleOutcome>>();
    DeleteConsoleAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConsoleRequest&,
        DeleteConsoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConsoleSharingOutcome ClsClient::DeleteConsoleSharing(const DeleteConsoleSharingRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConsoleSharing");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConsoleSharingResponse rsp = DeleteConsoleSharingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConsoleSharingOutcome(rsp);
        else
            return DeleteConsoleSharingOutcome(o.GetError());
    }
    else
    {
        return DeleteConsoleSharingOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConsoleSharingAsync(const DeleteConsoleSharingRequest& request, const DeleteConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConsoleSharingRequest&;
    using Resp = DeleteConsoleSharingResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConsoleSharing", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConsoleSharingOutcomeCallable ClsClient::DeleteConsoleSharingCallable(const DeleteConsoleSharingRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConsoleSharingOutcome>>();
    DeleteConsoleSharingAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConsoleSharingRequest&,
        DeleteConsoleSharingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConsumerOutcome ClsClient::DeleteConsumer(const DeleteConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConsumerResponse rsp = DeleteConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConsumerOutcome(rsp);
        else
            return DeleteConsumerOutcome(o.GetError());
    }
    else
    {
        return DeleteConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConsumerAsync(const DeleteConsumerRequest& request, const DeleteConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConsumerRequest&;
    using Resp = DeleteConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConsumerOutcomeCallable ClsClient::DeleteConsumerCallable(const DeleteConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConsumerOutcome>>();
    DeleteConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConsumerRequest&,
        DeleteConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteConsumerGroupOutcome ClsClient::DeleteConsumerGroup(const DeleteConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteConsumerGroupResponse rsp = DeleteConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteConsumerGroupOutcome(rsp);
        else
            return DeleteConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteConsumerGroupOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteConsumerGroupAsync(const DeleteConsumerGroupRequest& request, const DeleteConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteConsumerGroupRequest&;
    using Resp = DeleteConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteConsumerGroupOutcomeCallable ClsClient::DeleteConsumerGroupCallable(const DeleteConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteConsumerGroupOutcome>>();
    DeleteConsumerGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteConsumerGroupRequest&,
        DeleteConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteCosRechargeOutcome ClsClient::DeleteCosRecharge(const DeleteCosRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCosRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCosRechargeResponse rsp = DeleteCosRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCosRechargeOutcome(rsp);
        else
            return DeleteCosRechargeOutcome(o.GetError());
    }
    else
    {
        return DeleteCosRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteCosRechargeAsync(const DeleteCosRechargeRequest& request, const DeleteCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCosRechargeRequest&;
    using Resp = DeleteCosRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCosRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteCosRechargeOutcomeCallable ClsClient::DeleteCosRechargeCallable(const DeleteCosRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCosRechargeOutcome>>();
    DeleteCosRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteCosRechargeRequest&,
        DeleteCosRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteDashboardOutcome ClsClient::DeleteDashboard(const DeleteDashboardRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDashboard");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDashboardResponse rsp = DeleteDashboardResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDashboardOutcome(rsp);
        else
            return DeleteDashboardOutcome(o.GetError());
    }
    else
    {
        return DeleteDashboardOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteDashboardAsync(const DeleteDashboardRequest& request, const DeleteDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDashboardRequest&;
    using Resp = DeleteDashboardResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDashboard", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteDashboardOutcomeCallable ClsClient::DeleteDashboardCallable(const DeleteDashboardRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDashboardOutcome>>();
    DeleteDashboardAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteDashboardRequest&,
        DeleteDashboardOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteDashboardSubscribeOutcome ClsClient::DeleteDashboardSubscribe(const DeleteDashboardSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDashboardSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDashboardSubscribeResponse rsp = DeleteDashboardSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDashboardSubscribeOutcome(rsp);
        else
            return DeleteDashboardSubscribeOutcome(o.GetError());
    }
    else
    {
        return DeleteDashboardSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteDashboardSubscribeAsync(const DeleteDashboardSubscribeRequest& request, const DeleteDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDashboardSubscribeRequest&;
    using Resp = DeleteDashboardSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDashboardSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteDashboardSubscribeOutcomeCallable ClsClient::DeleteDashboardSubscribeCallable(const DeleteDashboardSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDashboardSubscribeOutcome>>();
    DeleteDashboardSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteDashboardSubscribeRequest&,
        DeleteDashboardSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteDataTransformOutcome ClsClient::DeleteDataTransform(const DeleteDataTransformRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDataTransform");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDataTransformResponse rsp = DeleteDataTransformResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDataTransformOutcome(rsp);
        else
            return DeleteDataTransformOutcome(o.GetError());
    }
    else
    {
        return DeleteDataTransformOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteDataTransformAsync(const DeleteDataTransformRequest& request, const DeleteDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDataTransformRequest&;
    using Resp = DeleteDataTransformResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDataTransform", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteDataTransformOutcomeCallable ClsClient::DeleteDataTransformCallable(const DeleteDataTransformRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDataTransformOutcome>>();
    DeleteDataTransformAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteDataTransformRequest&,
        DeleteDataTransformOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteDlcDeliverOutcome ClsClient::DeleteDlcDeliver(const DeleteDlcDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteDlcDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteDlcDeliverResponse rsp = DeleteDlcDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteDlcDeliverOutcome(rsp);
        else
            return DeleteDlcDeliverOutcome(o.GetError());
    }
    else
    {
        return DeleteDlcDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteDlcDeliverAsync(const DeleteDlcDeliverRequest& request, const DeleteDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteDlcDeliverRequest&;
    using Resp = DeleteDlcDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteDlcDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteDlcDeliverOutcomeCallable ClsClient::DeleteDlcDeliverCallable(const DeleteDlcDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteDlcDeliverOutcome>>();
    DeleteDlcDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteDlcDeliverRequest&,
        DeleteDlcDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteEsRechargeOutcome ClsClient::DeleteEsRecharge(const DeleteEsRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteEsRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteEsRechargeResponse rsp = DeleteEsRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteEsRechargeOutcome(rsp);
        else
            return DeleteEsRechargeOutcome(o.GetError());
    }
    else
    {
        return DeleteEsRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteEsRechargeAsync(const DeleteEsRechargeRequest& request, const DeleteEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteEsRechargeRequest&;
    using Resp = DeleteEsRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteEsRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteEsRechargeOutcomeCallable ClsClient::DeleteEsRechargeCallable(const DeleteEsRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteEsRechargeOutcome>>();
    DeleteEsRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteEsRechargeRequest&,
        DeleteEsRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteExportOutcome ClsClient::DeleteExport(const DeleteExportRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteExport");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteExportResponse rsp = DeleteExportResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteExportOutcome(rsp);
        else
            return DeleteExportOutcome(o.GetError());
    }
    else
    {
        return DeleteExportOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteExportAsync(const DeleteExportRequest& request, const DeleteExportAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteExportRequest&;
    using Resp = DeleteExportResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteExport", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteExportOutcomeCallable ClsClient::DeleteExportCallable(const DeleteExportRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteExportOutcome>>();
    DeleteExportAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteExportRequest&,
        DeleteExportOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteHostMetricConfigOutcome ClsClient::DeleteHostMetricConfig(const DeleteHostMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteHostMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteHostMetricConfigResponse rsp = DeleteHostMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteHostMetricConfigOutcome(rsp);
        else
            return DeleteHostMetricConfigOutcome(o.GetError());
    }
    else
    {
        return DeleteHostMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteHostMetricConfigAsync(const DeleteHostMetricConfigRequest& request, const DeleteHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteHostMetricConfigRequest&;
    using Resp = DeleteHostMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteHostMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteHostMetricConfigOutcomeCallable ClsClient::DeleteHostMetricConfigCallable(const DeleteHostMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteHostMetricConfigOutcome>>();
    DeleteHostMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteHostMetricConfigRequest&,
        DeleteHostMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteIndexOutcome ClsClient::DeleteIndex(const DeleteIndexRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteIndex");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteIndexResponse rsp = DeleteIndexResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteIndexOutcome(rsp);
        else
            return DeleteIndexOutcome(o.GetError());
    }
    else
    {
        return DeleteIndexOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteIndexAsync(const DeleteIndexRequest& request, const DeleteIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteIndexRequest&;
    using Resp = DeleteIndexResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteIndex", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteIndexOutcomeCallable ClsClient::DeleteIndexCallable(const DeleteIndexRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteIndexOutcome>>();
    DeleteIndexAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteIndexRequest&,
        DeleteIndexOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteKafkaRechargeOutcome ClsClient::DeleteKafkaRecharge(const DeleteKafkaRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteKafkaRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteKafkaRechargeResponse rsp = DeleteKafkaRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteKafkaRechargeOutcome(rsp);
        else
            return DeleteKafkaRechargeOutcome(o.GetError());
    }
    else
    {
        return DeleteKafkaRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteKafkaRechargeAsync(const DeleteKafkaRechargeRequest& request, const DeleteKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteKafkaRechargeRequest&;
    using Resp = DeleteKafkaRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteKafkaRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteKafkaRechargeOutcomeCallable ClsClient::DeleteKafkaRechargeCallable(const DeleteKafkaRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteKafkaRechargeOutcome>>();
    DeleteKafkaRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteKafkaRechargeRequest&,
        DeleteKafkaRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteLogOutcome ClsClient::DeleteLog(const DeleteLogRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLogResponse rsp = DeleteLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLogOutcome(rsp);
        else
            return DeleteLogOutcome(o.GetError());
    }
    else
    {
        return DeleteLogOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteLogAsync(const DeleteLogRequest& request, const DeleteLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLogRequest&;
    using Resp = DeleteLogResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteLogOutcomeCallable ClsClient::DeleteLogCallable(const DeleteLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLogOutcome>>();
    DeleteLogAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteLogRequest&,
        DeleteLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteLogsetOutcome ClsClient::DeleteLogset(const DeleteLogsetRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteLogset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteLogsetResponse rsp = DeleteLogsetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteLogsetOutcome(rsp);
        else
            return DeleteLogsetOutcome(o.GetError());
    }
    else
    {
        return DeleteLogsetOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteLogsetAsync(const DeleteLogsetRequest& request, const DeleteLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteLogsetRequest&;
    using Resp = DeleteLogsetResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteLogset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteLogsetOutcomeCallable ClsClient::DeleteLogsetCallable(const DeleteLogsetRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteLogsetOutcome>>();
    DeleteLogsetAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteLogsetRequest&,
        DeleteLogsetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteMachineGroupOutcome ClsClient::DeleteMachineGroup(const DeleteMachineGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteMachineGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteMachineGroupResponse rsp = DeleteMachineGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteMachineGroupOutcome(rsp);
        else
            return DeleteMachineGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteMachineGroupOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteMachineGroupAsync(const DeleteMachineGroupRequest& request, const DeleteMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteMachineGroupRequest&;
    using Resp = DeleteMachineGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteMachineGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteMachineGroupOutcomeCallable ClsClient::DeleteMachineGroupCallable(const DeleteMachineGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteMachineGroupOutcome>>();
    DeleteMachineGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteMachineGroupRequest&,
        DeleteMachineGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteMachineGroupInfoOutcome ClsClient::DeleteMachineGroupInfo(const DeleteMachineGroupInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteMachineGroupInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteMachineGroupInfoResponse rsp = DeleteMachineGroupInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteMachineGroupInfoOutcome(rsp);
        else
            return DeleteMachineGroupInfoOutcome(o.GetError());
    }
    else
    {
        return DeleteMachineGroupInfoOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteMachineGroupInfoAsync(const DeleteMachineGroupInfoRequest& request, const DeleteMachineGroupInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteMachineGroupInfoRequest&;
    using Resp = DeleteMachineGroupInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteMachineGroupInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteMachineGroupInfoOutcomeCallable ClsClient::DeleteMachineGroupInfoCallable(const DeleteMachineGroupInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteMachineGroupInfoOutcome>>();
    DeleteMachineGroupInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteMachineGroupInfoRequest&,
        DeleteMachineGroupInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteMetricConfigOutcome ClsClient::DeleteMetricConfig(const DeleteMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteMetricConfigResponse rsp = DeleteMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteMetricConfigOutcome(rsp);
        else
            return DeleteMetricConfigOutcome(o.GetError());
    }
    else
    {
        return DeleteMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteMetricConfigAsync(const DeleteMetricConfigRequest& request, const DeleteMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteMetricConfigRequest&;
    using Resp = DeleteMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteMetricConfigOutcomeCallable ClsClient::DeleteMetricConfigCallable(const DeleteMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteMetricConfigOutcome>>();
    DeleteMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteMetricConfigRequest&,
        DeleteMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteMetricSubscribeOutcome ClsClient::DeleteMetricSubscribe(const DeleteMetricSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteMetricSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteMetricSubscribeResponse rsp = DeleteMetricSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteMetricSubscribeOutcome(rsp);
        else
            return DeleteMetricSubscribeOutcome(o.GetError());
    }
    else
    {
        return DeleteMetricSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteMetricSubscribeAsync(const DeleteMetricSubscribeRequest& request, const DeleteMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteMetricSubscribeRequest&;
    using Resp = DeleteMetricSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteMetricSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteMetricSubscribeOutcomeCallable ClsClient::DeleteMetricSubscribeCallable(const DeleteMetricSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteMetricSubscribeOutcome>>();
    DeleteMetricSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteMetricSubscribeRequest&,
        DeleteMetricSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteNetworkApplicationOutcome ClsClient::DeleteNetworkApplication(const DeleteNetworkApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteNetworkApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteNetworkApplicationResponse rsp = DeleteNetworkApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteNetworkApplicationOutcome(rsp);
        else
            return DeleteNetworkApplicationOutcome(o.GetError());
    }
    else
    {
        return DeleteNetworkApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteNetworkApplicationAsync(const DeleteNetworkApplicationRequest& request, const DeleteNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteNetworkApplicationRequest&;
    using Resp = DeleteNetworkApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteNetworkApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteNetworkApplicationOutcomeCallable ClsClient::DeleteNetworkApplicationCallable(const DeleteNetworkApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteNetworkApplicationOutcome>>();
    DeleteNetworkApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteNetworkApplicationRequest&,
        DeleteNetworkApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteNoticeContentOutcome ClsClient::DeleteNoticeContent(const DeleteNoticeContentRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteNoticeContent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteNoticeContentResponse rsp = DeleteNoticeContentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteNoticeContentOutcome(rsp);
        else
            return DeleteNoticeContentOutcome(o.GetError());
    }
    else
    {
        return DeleteNoticeContentOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteNoticeContentAsync(const DeleteNoticeContentRequest& request, const DeleteNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteNoticeContentRequest&;
    using Resp = DeleteNoticeContentResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteNoticeContent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteNoticeContentOutcomeCallable ClsClient::DeleteNoticeContentCallable(const DeleteNoticeContentRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteNoticeContentOutcome>>();
    DeleteNoticeContentAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteNoticeContentRequest&,
        DeleteNoticeContentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteRecordingRuleTaskOutcome ClsClient::DeleteRecordingRuleTask(const DeleteRecordingRuleTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteRecordingRuleTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteRecordingRuleTaskResponse rsp = DeleteRecordingRuleTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteRecordingRuleTaskOutcome(rsp);
        else
            return DeleteRecordingRuleTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteRecordingRuleTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteRecordingRuleTaskAsync(const DeleteRecordingRuleTaskRequest& request, const DeleteRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteRecordingRuleTaskRequest&;
    using Resp = DeleteRecordingRuleTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteRecordingRuleTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteRecordingRuleTaskOutcomeCallable ClsClient::DeleteRecordingRuleTaskCallable(const DeleteRecordingRuleTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteRecordingRuleTaskOutcome>>();
    DeleteRecordingRuleTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteRecordingRuleTaskRequest&,
        DeleteRecordingRuleTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteRecordingRuleYamlTaskOutcome ClsClient::DeleteRecordingRuleYamlTask(const DeleteRecordingRuleYamlTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteRecordingRuleYamlTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteRecordingRuleYamlTaskResponse rsp = DeleteRecordingRuleYamlTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteRecordingRuleYamlTaskOutcome(rsp);
        else
            return DeleteRecordingRuleYamlTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteRecordingRuleYamlTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteRecordingRuleYamlTaskAsync(const DeleteRecordingRuleYamlTaskRequest& request, const DeleteRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteRecordingRuleYamlTaskRequest&;
    using Resp = DeleteRecordingRuleYamlTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteRecordingRuleYamlTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteRecordingRuleYamlTaskOutcomeCallable ClsClient::DeleteRecordingRuleYamlTaskCallable(const DeleteRecordingRuleYamlTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteRecordingRuleYamlTaskOutcome>>();
    DeleteRecordingRuleYamlTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteRecordingRuleYamlTaskRequest&,
        DeleteRecordingRuleYamlTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteRemoteWriteTaskOutcome ClsClient::DeleteRemoteWriteTask(const DeleteRemoteWriteTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteRemoteWriteTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteRemoteWriteTaskResponse rsp = DeleteRemoteWriteTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteRemoteWriteTaskOutcome(rsp);
        else
            return DeleteRemoteWriteTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteRemoteWriteTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteRemoteWriteTaskAsync(const DeleteRemoteWriteTaskRequest& request, const DeleteRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteRemoteWriteTaskRequest&;
    using Resp = DeleteRemoteWriteTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteRemoteWriteTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteRemoteWriteTaskOutcomeCallable ClsClient::DeleteRemoteWriteTaskCallable(const DeleteRemoteWriteTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteRemoteWriteTaskOutcome>>();
    DeleteRemoteWriteTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteRemoteWriteTaskRequest&,
        DeleteRemoteWriteTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteResourceGraphOutcome ClsClient::DeleteResourceGraph(const DeleteResourceGraphRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteResourceGraph");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteResourceGraphResponse rsp = DeleteResourceGraphResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteResourceGraphOutcome(rsp);
        else
            return DeleteResourceGraphOutcome(o.GetError());
    }
    else
    {
        return DeleteResourceGraphOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteResourceGraphAsync(const DeleteResourceGraphRequest& request, const DeleteResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteResourceGraphRequest&;
    using Resp = DeleteResourceGraphResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteResourceGraph", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteResourceGraphOutcomeCallable ClsClient::DeleteResourceGraphCallable(const DeleteResourceGraphRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteResourceGraphOutcome>>();
    DeleteResourceGraphAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteResourceGraphRequest&,
        DeleteResourceGraphOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteResourceGraphProductIngestTaskOutcome ClsClient::DeleteResourceGraphProductIngestTask(const DeleteResourceGraphProductIngestTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteResourceGraphProductIngestTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteResourceGraphProductIngestTaskResponse rsp = DeleteResourceGraphProductIngestTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteResourceGraphProductIngestTaskOutcome(rsp);
        else
            return DeleteResourceGraphProductIngestTaskOutcome(o.GetError());
    }
    else
    {
        return DeleteResourceGraphProductIngestTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteResourceGraphProductIngestTaskAsync(const DeleteResourceGraphProductIngestTaskRequest& request, const DeleteResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteResourceGraphProductIngestTaskRequest&;
    using Resp = DeleteResourceGraphProductIngestTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteResourceGraphProductIngestTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteResourceGraphProductIngestTaskOutcomeCallable ClsClient::DeleteResourceGraphProductIngestTaskCallable(const DeleteResourceGraphProductIngestTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteResourceGraphProductIngestTaskOutcome>>();
    DeleteResourceGraphProductIngestTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteResourceGraphProductIngestTaskRequest&,
        DeleteResourceGraphProductIngestTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteS3RechargeOutcome ClsClient::DeleteS3Recharge(const DeleteS3RechargeRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteS3Recharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteS3RechargeResponse rsp = DeleteS3RechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteS3RechargeOutcome(rsp);
        else
            return DeleteS3RechargeOutcome(o.GetError());
    }
    else
    {
        return DeleteS3RechargeOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteS3RechargeAsync(const DeleteS3RechargeRequest& request, const DeleteS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteS3RechargeRequest&;
    using Resp = DeleteS3RechargeResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteS3Recharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteS3RechargeOutcomeCallable ClsClient::DeleteS3RechargeCallable(const DeleteS3RechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteS3RechargeOutcome>>();
    DeleteS3RechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteS3RechargeRequest&,
        DeleteS3RechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteScheduledSqlOutcome ClsClient::DeleteScheduledSql(const DeleteScheduledSqlRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteScheduledSql");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteScheduledSqlResponse rsp = DeleteScheduledSqlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteScheduledSqlOutcome(rsp);
        else
            return DeleteScheduledSqlOutcome(o.GetError());
    }
    else
    {
        return DeleteScheduledSqlOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteScheduledSqlAsync(const DeleteScheduledSqlRequest& request, const DeleteScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteScheduledSqlRequest&;
    using Resp = DeleteScheduledSqlResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteScheduledSql", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteScheduledSqlOutcomeCallable ClsClient::DeleteScheduledSqlCallable(const DeleteScheduledSqlRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteScheduledSqlOutcome>>();
    DeleteScheduledSqlAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteScheduledSqlRequest&,
        DeleteScheduledSqlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteSearchViewOutcome ClsClient::DeleteSearchView(const DeleteSearchViewRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSearchView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSearchViewResponse rsp = DeleteSearchViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSearchViewOutcome(rsp);
        else
            return DeleteSearchViewOutcome(o.GetError());
    }
    else
    {
        return DeleteSearchViewOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteSearchViewAsync(const DeleteSearchViewRequest& request, const DeleteSearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSearchViewRequest&;
    using Resp = DeleteSearchViewResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSearchView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteSearchViewOutcomeCallable ClsClient::DeleteSearchViewCallable(const DeleteSearchViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSearchViewOutcome>>();
    DeleteSearchViewAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteSearchViewRequest&,
        DeleteSearchViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteShipperOutcome ClsClient::DeleteShipper(const DeleteShipperRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteShipper");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteShipperResponse rsp = DeleteShipperResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteShipperOutcome(rsp);
        else
            return DeleteShipperOutcome(o.GetError());
    }
    else
    {
        return DeleteShipperOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteShipperAsync(const DeleteShipperRequest& request, const DeleteShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteShipperRequest&;
    using Resp = DeleteShipperResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteShipper", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteShipperOutcomeCallable ClsClient::DeleteShipperCallable(const DeleteShipperRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteShipperOutcome>>();
    DeleteShipperAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteShipperRequest&,
        DeleteShipperOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteSplunkDeliverOutcome ClsClient::DeleteSplunkDeliver(const DeleteSplunkDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteSplunkDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteSplunkDeliverResponse rsp = DeleteSplunkDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteSplunkDeliverOutcome(rsp);
        else
            return DeleteSplunkDeliverOutcome(o.GetError());
    }
    else
    {
        return DeleteSplunkDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteSplunkDeliverAsync(const DeleteSplunkDeliverRequest& request, const DeleteSplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteSplunkDeliverRequest&;
    using Resp = DeleteSplunkDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteSplunkDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteSplunkDeliverOutcomeCallable ClsClient::DeleteSplunkDeliverCallable(const DeleteSplunkDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteSplunkDeliverOutcome>>();
    DeleteSplunkDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteSplunkDeliverRequest&,
        DeleteSplunkDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteTopicOutcome ClsClient::DeleteTopic(const DeleteTopicRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteTopic");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteTopicResponse rsp = DeleteTopicResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteTopicOutcome(rsp);
        else
            return DeleteTopicOutcome(o.GetError());
    }
    else
    {
        return DeleteTopicOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteTopicAsync(const DeleteTopicRequest& request, const DeleteTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteTopicRequest&;
    using Resp = DeleteTopicResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteTopic", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteTopicOutcomeCallable ClsClient::DeleteTopicCallable(const DeleteTopicRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteTopicOutcome>>();
    DeleteTopicAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteTopicRequest&,
        DeleteTopicOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DeleteWebCallbackOutcome ClsClient::DeleteWebCallback(const DeleteWebCallbackRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteWebCallback");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteWebCallbackResponse rsp = DeleteWebCallbackResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteWebCallbackOutcome(rsp);
        else
            return DeleteWebCallbackOutcome(o.GetError());
    }
    else
    {
        return DeleteWebCallbackOutcome(outcome.GetError());
    }
}

void ClsClient::DeleteWebCallbackAsync(const DeleteWebCallbackRequest& request, const DeleteWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteWebCallbackRequest&;
    using Resp = DeleteWebCallbackResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteWebCallback", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DeleteWebCallbackOutcomeCallable ClsClient::DeleteWebCallbackCallable(const DeleteWebCallbackRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteWebCallbackOutcome>>();
    DeleteWebCallbackAsync(
    request,
    [prom](
        const ClsClient*,
        const DeleteWebCallbackRequest&,
        DeleteWebCallbackOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAgentApplicationsOutcome ClsClient::DescribeAgentApplications(const DescribeAgentApplicationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentApplications");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentApplicationsResponse rsp = DescribeAgentApplicationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentApplicationsOutcome(rsp);
        else
            return DescribeAgentApplicationsOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentApplicationsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAgentApplicationsAsync(const DescribeAgentApplicationsRequest& request, const DescribeAgentApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentApplicationsRequest&;
    using Resp = DescribeAgentApplicationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentApplications", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAgentApplicationsOutcomeCallable ClsClient::DescribeAgentApplicationsCallable(const DescribeAgentApplicationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentApplicationsOutcome>>();
    DescribeAgentApplicationsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAgentApplicationsRequest&,
        DescribeAgentApplicationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAgentConfigsOutcome ClsClient::DescribeAgentConfigs(const DescribeAgentConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAgentConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAgentConfigsResponse rsp = DescribeAgentConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAgentConfigsOutcome(rsp);
        else
            return DescribeAgentConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeAgentConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAgentConfigsAsync(const DescribeAgentConfigsRequest& request, const DescribeAgentConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAgentConfigsRequest&;
    using Resp = DescribeAgentConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAgentConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAgentConfigsOutcomeCallable ClsClient::DescribeAgentConfigsCallable(const DescribeAgentConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAgentConfigsOutcome>>();
    DescribeAgentConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAgentConfigsRequest&,
        DescribeAgentConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAlarmNoticesOutcome ClsClient::DescribeAlarmNotices(const DescribeAlarmNoticesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAlarmNotices");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAlarmNoticesResponse rsp = DescribeAlarmNoticesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAlarmNoticesOutcome(rsp);
        else
            return DescribeAlarmNoticesOutcome(o.GetError());
    }
    else
    {
        return DescribeAlarmNoticesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAlarmNoticesAsync(const DescribeAlarmNoticesRequest& request, const DescribeAlarmNoticesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAlarmNoticesRequest&;
    using Resp = DescribeAlarmNoticesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAlarmNotices", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAlarmNoticesOutcomeCallable ClsClient::DescribeAlarmNoticesCallable(const DescribeAlarmNoticesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAlarmNoticesOutcome>>();
    DescribeAlarmNoticesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAlarmNoticesRequest&,
        DescribeAlarmNoticesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAlarmShieldsOutcome ClsClient::DescribeAlarmShields(const DescribeAlarmShieldsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAlarmShields");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAlarmShieldsResponse rsp = DescribeAlarmShieldsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAlarmShieldsOutcome(rsp);
        else
            return DescribeAlarmShieldsOutcome(o.GetError());
    }
    else
    {
        return DescribeAlarmShieldsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAlarmShieldsAsync(const DescribeAlarmShieldsRequest& request, const DescribeAlarmShieldsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAlarmShieldsRequest&;
    using Resp = DescribeAlarmShieldsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAlarmShields", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAlarmShieldsOutcomeCallable ClsClient::DescribeAlarmShieldsCallable(const DescribeAlarmShieldsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAlarmShieldsOutcome>>();
    DescribeAlarmShieldsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAlarmShieldsRequest&,
        DescribeAlarmShieldsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAlarmsOutcome ClsClient::DescribeAlarms(const DescribeAlarmsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAlarms");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAlarmsResponse rsp = DescribeAlarmsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAlarmsOutcome(rsp);
        else
            return DescribeAlarmsOutcome(o.GetError());
    }
    else
    {
        return DescribeAlarmsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAlarmsAsync(const DescribeAlarmsRequest& request, const DescribeAlarmsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAlarmsRequest&;
    using Resp = DescribeAlarmsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAlarms", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAlarmsOutcomeCallable ClsClient::DescribeAlarmsCallable(const DescribeAlarmsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAlarmsOutcome>>();
    DescribeAlarmsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAlarmsRequest&,
        DescribeAlarmsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeAlertRecordHistoryOutcome ClsClient::DescribeAlertRecordHistory(const DescribeAlertRecordHistoryRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAlertRecordHistory");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAlertRecordHistoryResponse rsp = DescribeAlertRecordHistoryResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAlertRecordHistoryOutcome(rsp);
        else
            return DescribeAlertRecordHistoryOutcome(o.GetError());
    }
    else
    {
        return DescribeAlertRecordHistoryOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeAlertRecordHistoryAsync(const DescribeAlertRecordHistoryRequest& request, const DescribeAlertRecordHistoryAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAlertRecordHistoryRequest&;
    using Resp = DescribeAlertRecordHistoryResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAlertRecordHistory", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeAlertRecordHistoryOutcomeCallable ClsClient::DescribeAlertRecordHistoryCallable(const DescribeAlertRecordHistoryRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAlertRecordHistoryOutcome>>();
    DescribeAlertRecordHistoryAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeAlertRecordHistoryRequest&,
        DescribeAlertRecordHistoryOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeApiKeyOutcome ClsClient::DescribeApiKey(const DescribeApiKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiKeyResponse rsp = DescribeApiKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiKeyOutcome(rsp);
        else
            return DescribeApiKeyOutcome(o.GetError());
    }
    else
    {
        return DescribeApiKeyOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeApiKeyAsync(const DescribeApiKeyRequest& request, const DescribeApiKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiKeyRequest&;
    using Resp = DescribeApiKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeApiKeyOutcomeCallable ClsClient::DescribeApiKeyCallable(const DescribeApiKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiKeyOutcome>>();
    DescribeApiKeyAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeApiKeyRequest&,
        DescribeApiKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeApiKeysOutcome ClsClient::DescribeApiKeys(const DescribeApiKeysRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeApiKeys");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeApiKeysResponse rsp = DescribeApiKeysResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeApiKeysOutcome(rsp);
        else
            return DescribeApiKeysOutcome(o.GetError());
    }
    else
    {
        return DescribeApiKeysOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeApiKeysAsync(const DescribeApiKeysRequest& request, const DescribeApiKeysAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeApiKeysRequest&;
    using Resp = DescribeApiKeysResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeApiKeys", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeApiKeysOutcomeCallable ClsClient::DescribeApiKeysCallable(const DescribeApiKeysRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeApiKeysOutcome>>();
    DescribeApiKeysAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeApiKeysRequest&,
        DescribeApiKeysOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeCLSDeliverTasksOutcome ClsClient::DescribeCLSDeliverTasks(const DescribeCLSDeliverTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCLSDeliverTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCLSDeliverTasksResponse rsp = DescribeCLSDeliverTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCLSDeliverTasksOutcome(rsp);
        else
            return DescribeCLSDeliverTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeCLSDeliverTasksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeCLSDeliverTasksAsync(const DescribeCLSDeliverTasksRequest& request, const DescribeCLSDeliverTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCLSDeliverTasksRequest&;
    using Resp = DescribeCLSDeliverTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCLSDeliverTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeCLSDeliverTasksOutcomeCallable ClsClient::DescribeCLSDeliverTasksCallable(const DescribeCLSDeliverTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCLSDeliverTasksOutcome>>();
    DescribeCLSDeliverTasksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeCLSDeliverTasksRequest&,
        DescribeCLSDeliverTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeCloudProductLogTasksOutcome ClsClient::DescribeCloudProductLogTasks(const DescribeCloudProductLogTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudProductLogTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudProductLogTasksResponse rsp = DescribeCloudProductLogTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudProductLogTasksOutcome(rsp);
        else
            return DescribeCloudProductLogTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudProductLogTasksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeCloudProductLogTasksAsync(const DescribeCloudProductLogTasksRequest& request, const DescribeCloudProductLogTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudProductLogTasksRequest&;
    using Resp = DescribeCloudProductLogTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudProductLogTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeCloudProductLogTasksOutcomeCallable ClsClient::DescribeCloudProductLogTasksCallable(const DescribeCloudProductLogTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudProductLogTasksOutcome>>();
    DescribeCloudProductLogTasksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeCloudProductLogTasksRequest&,
        DescribeCloudProductLogTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeClusterBaseMetricConfigsOutcome ClsClient::DescribeClusterBaseMetricConfigs(const DescribeClusterBaseMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeClusterBaseMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeClusterBaseMetricConfigsResponse rsp = DescribeClusterBaseMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeClusterBaseMetricConfigsOutcome(rsp);
        else
            return DescribeClusterBaseMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeClusterBaseMetricConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeClusterBaseMetricConfigsAsync(const DescribeClusterBaseMetricConfigsRequest& request, const DescribeClusterBaseMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeClusterBaseMetricConfigsRequest&;
    using Resp = DescribeClusterBaseMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeClusterBaseMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeClusterBaseMetricConfigsOutcomeCallable ClsClient::DescribeClusterBaseMetricConfigsCallable(const DescribeClusterBaseMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeClusterBaseMetricConfigsOutcome>>();
    DescribeClusterBaseMetricConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeClusterBaseMetricConfigsRequest&,
        DescribeClusterBaseMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeClusterMetricConfigsOutcome ClsClient::DescribeClusterMetricConfigs(const DescribeClusterMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeClusterMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeClusterMetricConfigsResponse rsp = DescribeClusterMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeClusterMetricConfigsOutcome(rsp);
        else
            return DescribeClusterMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeClusterMetricConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeClusterMetricConfigsAsync(const DescribeClusterMetricConfigsRequest& request, const DescribeClusterMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeClusterMetricConfigsRequest&;
    using Resp = DescribeClusterMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeClusterMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeClusterMetricConfigsOutcomeCallable ClsClient::DescribeClusterMetricConfigsCallable(const DescribeClusterMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeClusterMetricConfigsOutcome>>();
    DescribeClusterMetricConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeClusterMetricConfigsRequest&,
        DescribeClusterMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConfigExtrasOutcome ClsClient::DescribeConfigExtras(const DescribeConfigExtrasRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConfigExtras");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConfigExtrasResponse rsp = DescribeConfigExtrasResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConfigExtrasOutcome(rsp);
        else
            return DescribeConfigExtrasOutcome(o.GetError());
    }
    else
    {
        return DescribeConfigExtrasOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConfigExtrasAsync(const DescribeConfigExtrasRequest& request, const DescribeConfigExtrasAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConfigExtrasRequest&;
    using Resp = DescribeConfigExtrasResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConfigExtras", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConfigExtrasOutcomeCallable ClsClient::DescribeConfigExtrasCallable(const DescribeConfigExtrasRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConfigExtrasOutcome>>();
    DescribeConfigExtrasAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConfigExtrasRequest&,
        DescribeConfigExtrasOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConfigMachineGroupsOutcome ClsClient::DescribeConfigMachineGroups(const DescribeConfigMachineGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConfigMachineGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConfigMachineGroupsResponse rsp = DescribeConfigMachineGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConfigMachineGroupsOutcome(rsp);
        else
            return DescribeConfigMachineGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeConfigMachineGroupsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConfigMachineGroupsAsync(const DescribeConfigMachineGroupsRequest& request, const DescribeConfigMachineGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConfigMachineGroupsRequest&;
    using Resp = DescribeConfigMachineGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConfigMachineGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConfigMachineGroupsOutcomeCallable ClsClient::DescribeConfigMachineGroupsCallable(const DescribeConfigMachineGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConfigMachineGroupsOutcome>>();
    DescribeConfigMachineGroupsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConfigMachineGroupsRequest&,
        DescribeConfigMachineGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConfigsOutcome ClsClient::DescribeConfigs(const DescribeConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConfigsResponse rsp = DescribeConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConfigsOutcome(rsp);
        else
            return DescribeConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConfigsAsync(const DescribeConfigsRequest& request, const DescribeConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConfigsRequest&;
    using Resp = DescribeConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConfigsOutcomeCallable ClsClient::DescribeConfigsCallable(const DescribeConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConfigsOutcome>>();
    DescribeConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConfigsRequest&,
        DescribeConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsoleSharingListOutcome ClsClient::DescribeConsoleSharingList(const DescribeConsoleSharingListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsoleSharingList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsoleSharingListResponse rsp = DescribeConsoleSharingListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsoleSharingListOutcome(rsp);
        else
            return DescribeConsoleSharingListOutcome(o.GetError());
    }
    else
    {
        return DescribeConsoleSharingListOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsoleSharingListAsync(const DescribeConsoleSharingListRequest& request, const DescribeConsoleSharingListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsoleSharingListRequest&;
    using Resp = DescribeConsoleSharingListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsoleSharingList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsoleSharingListOutcomeCallable ClsClient::DescribeConsoleSharingListCallable(const DescribeConsoleSharingListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsoleSharingListOutcome>>();
    DescribeConsoleSharingListAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsoleSharingListRequest&,
        DescribeConsoleSharingListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsolesOutcome ClsClient::DescribeConsoles(const DescribeConsolesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsoles");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsolesResponse rsp = DescribeConsolesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsolesOutcome(rsp);
        else
            return DescribeConsolesOutcome(o.GetError());
    }
    else
    {
        return DescribeConsolesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsolesAsync(const DescribeConsolesRequest& request, const DescribeConsolesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsolesRequest&;
    using Resp = DescribeConsolesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsoles", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsolesOutcomeCallable ClsClient::DescribeConsolesCallable(const DescribeConsolesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsolesOutcome>>();
    DescribeConsolesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsolesRequest&,
        DescribeConsolesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsumerOutcome ClsClient::DescribeConsumer(const DescribeConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsumerResponse rsp = DescribeConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsumerOutcome(rsp);
        else
            return DescribeConsumerOutcome(o.GetError());
    }
    else
    {
        return DescribeConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsumerAsync(const DescribeConsumerRequest& request, const DescribeConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsumerRequest&;
    using Resp = DescribeConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsumerOutcomeCallable ClsClient::DescribeConsumerCallable(const DescribeConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsumerOutcome>>();
    DescribeConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsumerRequest&,
        DescribeConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsumerGroupsOutcome ClsClient::DescribeConsumerGroups(const DescribeConsumerGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsumerGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsumerGroupsResponse rsp = DescribeConsumerGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsumerGroupsOutcome(rsp);
        else
            return DescribeConsumerGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeConsumerGroupsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsumerGroupsAsync(const DescribeConsumerGroupsRequest& request, const DescribeConsumerGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsumerGroupsRequest&;
    using Resp = DescribeConsumerGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsumerGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsumerGroupsOutcomeCallable ClsClient::DescribeConsumerGroupsCallable(const DescribeConsumerGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsumerGroupsOutcome>>();
    DescribeConsumerGroupsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsumerGroupsRequest&,
        DescribeConsumerGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsumerOffsetsOutcome ClsClient::DescribeConsumerOffsets(const DescribeConsumerOffsetsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsumerOffsets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsumerOffsetsResponse rsp = DescribeConsumerOffsetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsumerOffsetsOutcome(rsp);
        else
            return DescribeConsumerOffsetsOutcome(o.GetError());
    }
    else
    {
        return DescribeConsumerOffsetsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsumerOffsetsAsync(const DescribeConsumerOffsetsRequest& request, const DescribeConsumerOffsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsumerOffsetsRequest&;
    using Resp = DescribeConsumerOffsetsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsumerOffsets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsumerOffsetsOutcomeCallable ClsClient::DescribeConsumerOffsetsCallable(const DescribeConsumerOffsetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsumerOffsetsOutcome>>();
    DescribeConsumerOffsetsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsumerOffsetsRequest&,
        DescribeConsumerOffsetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsumerPreviewOutcome ClsClient::DescribeConsumerPreview(const DescribeConsumerPreviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsumerPreview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsumerPreviewResponse rsp = DescribeConsumerPreviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsumerPreviewOutcome(rsp);
        else
            return DescribeConsumerPreviewOutcome(o.GetError());
    }
    else
    {
        return DescribeConsumerPreviewOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsumerPreviewAsync(const DescribeConsumerPreviewRequest& request, const DescribeConsumerPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsumerPreviewRequest&;
    using Resp = DescribeConsumerPreviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsumerPreview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsumerPreviewOutcomeCallable ClsClient::DescribeConsumerPreviewCallable(const DescribeConsumerPreviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsumerPreviewOutcome>>();
    DescribeConsumerPreviewAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsumerPreviewRequest&,
        DescribeConsumerPreviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeConsumersOutcome ClsClient::DescribeConsumers(const DescribeConsumersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeConsumers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeConsumersResponse rsp = DescribeConsumersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeConsumersOutcome(rsp);
        else
            return DescribeConsumersOutcome(o.GetError());
    }
    else
    {
        return DescribeConsumersOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeConsumersAsync(const DescribeConsumersRequest& request, const DescribeConsumersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeConsumersRequest&;
    using Resp = DescribeConsumersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeConsumers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeConsumersOutcomeCallable ClsClient::DescribeConsumersCallable(const DescribeConsumersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeConsumersOutcome>>();
    DescribeConsumersAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeConsumersRequest&,
        DescribeConsumersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeCosRechargesOutcome ClsClient::DescribeCosRecharges(const DescribeCosRechargesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCosRecharges");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCosRechargesResponse rsp = DescribeCosRechargesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCosRechargesOutcome(rsp);
        else
            return DescribeCosRechargesOutcome(o.GetError());
    }
    else
    {
        return DescribeCosRechargesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeCosRechargesAsync(const DescribeCosRechargesRequest& request, const DescribeCosRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCosRechargesRequest&;
    using Resp = DescribeCosRechargesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCosRecharges", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeCosRechargesOutcomeCallable ClsClient::DescribeCosRechargesCallable(const DescribeCosRechargesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCosRechargesOutcome>>();
    DescribeCosRechargesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeCosRechargesRequest&,
        DescribeCosRechargesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeDashboardSubscribesOutcome ClsClient::DescribeDashboardSubscribes(const DescribeDashboardSubscribesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDashboardSubscribes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDashboardSubscribesResponse rsp = DescribeDashboardSubscribesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDashboardSubscribesOutcome(rsp);
        else
            return DescribeDashboardSubscribesOutcome(o.GetError());
    }
    else
    {
        return DescribeDashboardSubscribesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeDashboardSubscribesAsync(const DescribeDashboardSubscribesRequest& request, const DescribeDashboardSubscribesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDashboardSubscribesRequest&;
    using Resp = DescribeDashboardSubscribesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDashboardSubscribes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeDashboardSubscribesOutcomeCallable ClsClient::DescribeDashboardSubscribesCallable(const DescribeDashboardSubscribesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDashboardSubscribesOutcome>>();
    DescribeDashboardSubscribesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeDashboardSubscribesRequest&,
        DescribeDashboardSubscribesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeDashboardsOutcome ClsClient::DescribeDashboards(const DescribeDashboardsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDashboards");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDashboardsResponse rsp = DescribeDashboardsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDashboardsOutcome(rsp);
        else
            return DescribeDashboardsOutcome(o.GetError());
    }
    else
    {
        return DescribeDashboardsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeDashboardsAsync(const DescribeDashboardsRequest& request, const DescribeDashboardsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDashboardsRequest&;
    using Resp = DescribeDashboardsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDashboards", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeDashboardsOutcomeCallable ClsClient::DescribeDashboardsCallable(const DescribeDashboardsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDashboardsOutcome>>();
    DescribeDashboardsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeDashboardsRequest&,
        DescribeDashboardsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeDataTransformInfoOutcome ClsClient::DescribeDataTransformInfo(const DescribeDataTransformInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDataTransformInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDataTransformInfoResponse rsp = DescribeDataTransformInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDataTransformInfoOutcome(rsp);
        else
            return DescribeDataTransformInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeDataTransformInfoOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeDataTransformInfoAsync(const DescribeDataTransformInfoRequest& request, const DescribeDataTransformInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDataTransformInfoRequest&;
    using Resp = DescribeDataTransformInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDataTransformInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeDataTransformInfoOutcomeCallable ClsClient::DescribeDataTransformInfoCallable(const DescribeDataTransformInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDataTransformInfoOutcome>>();
    DescribeDataTransformInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeDataTransformInfoRequest&,
        DescribeDataTransformInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeDlcDeliversOutcome ClsClient::DescribeDlcDelivers(const DescribeDlcDeliversRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeDlcDelivers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeDlcDeliversResponse rsp = DescribeDlcDeliversResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeDlcDeliversOutcome(rsp);
        else
            return DescribeDlcDeliversOutcome(o.GetError());
    }
    else
    {
        return DescribeDlcDeliversOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeDlcDeliversAsync(const DescribeDlcDeliversRequest& request, const DescribeDlcDeliversAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeDlcDeliversRequest&;
    using Resp = DescribeDlcDeliversResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeDlcDelivers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeDlcDeliversOutcomeCallable ClsClient::DescribeDlcDeliversCallable(const DescribeDlcDeliversRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeDlcDeliversOutcome>>();
    DescribeDlcDeliversAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeDlcDeliversRequest&,
        DescribeDlcDeliversOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeEsRechargePreviewOutcome ClsClient::DescribeEsRechargePreview(const DescribeEsRechargePreviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEsRechargePreview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEsRechargePreviewResponse rsp = DescribeEsRechargePreviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEsRechargePreviewOutcome(rsp);
        else
            return DescribeEsRechargePreviewOutcome(o.GetError());
    }
    else
    {
        return DescribeEsRechargePreviewOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeEsRechargePreviewAsync(const DescribeEsRechargePreviewRequest& request, const DescribeEsRechargePreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEsRechargePreviewRequest&;
    using Resp = DescribeEsRechargePreviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEsRechargePreview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeEsRechargePreviewOutcomeCallable ClsClient::DescribeEsRechargePreviewCallable(const DescribeEsRechargePreviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEsRechargePreviewOutcome>>();
    DescribeEsRechargePreviewAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeEsRechargePreviewRequest&,
        DescribeEsRechargePreviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeEsRechargesOutcome ClsClient::DescribeEsRecharges(const DescribeEsRechargesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeEsRecharges");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeEsRechargesResponse rsp = DescribeEsRechargesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeEsRechargesOutcome(rsp);
        else
            return DescribeEsRechargesOutcome(o.GetError());
    }
    else
    {
        return DescribeEsRechargesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeEsRechargesAsync(const DescribeEsRechargesRequest& request, const DescribeEsRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeEsRechargesRequest&;
    using Resp = DescribeEsRechargesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeEsRecharges", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeEsRechargesOutcomeCallable ClsClient::DescribeEsRechargesCallable(const DescribeEsRechargesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeEsRechargesOutcome>>();
    DescribeEsRechargesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeEsRechargesRequest&,
        DescribeEsRechargesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeExportsOutcome ClsClient::DescribeExports(const DescribeExportsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeExports");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeExportsResponse rsp = DescribeExportsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeExportsOutcome(rsp);
        else
            return DescribeExportsOutcome(o.GetError());
    }
    else
    {
        return DescribeExportsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeExportsAsync(const DescribeExportsRequest& request, const DescribeExportsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeExportsRequest&;
    using Resp = DescribeExportsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeExports", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeExportsOutcomeCallable ClsClient::DescribeExportsCallable(const DescribeExportsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeExportsOutcome>>();
    DescribeExportsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeExportsRequest&,
        DescribeExportsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeHostMetricConfigsOutcome ClsClient::DescribeHostMetricConfigs(const DescribeHostMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeHostMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeHostMetricConfigsResponse rsp = DescribeHostMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeHostMetricConfigsOutcome(rsp);
        else
            return DescribeHostMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeHostMetricConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeHostMetricConfigsAsync(const DescribeHostMetricConfigsRequest& request, const DescribeHostMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeHostMetricConfigsRequest&;
    using Resp = DescribeHostMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeHostMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeHostMetricConfigsOutcomeCallable ClsClient::DescribeHostMetricConfigsCallable(const DescribeHostMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeHostMetricConfigsOutcome>>();
    DescribeHostMetricConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeHostMetricConfigsRequest&,
        DescribeHostMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeIndexOutcome ClsClient::DescribeIndex(const DescribeIndexRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeIndex");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeIndexResponse rsp = DescribeIndexResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeIndexOutcome(rsp);
        else
            return DescribeIndexOutcome(o.GetError());
    }
    else
    {
        return DescribeIndexOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeIndexAsync(const DescribeIndexRequest& request, const DescribeIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeIndexRequest&;
    using Resp = DescribeIndexResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeIndex", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeIndexOutcomeCallable ClsClient::DescribeIndexCallable(const DescribeIndexRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeIndexOutcome>>();
    DescribeIndexAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeIndexRequest&,
        DescribeIndexOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaConsumerOutcome ClsClient::DescribeKafkaConsumer(const DescribeKafkaConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaConsumerResponse rsp = DescribeKafkaConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaConsumerOutcome(rsp);
        else
            return DescribeKafkaConsumerOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaConsumerAsync(const DescribeKafkaConsumerRequest& request, const DescribeKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaConsumerRequest&;
    using Resp = DescribeKafkaConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaConsumerOutcomeCallable ClsClient::DescribeKafkaConsumerCallable(const DescribeKafkaConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaConsumerOutcome>>();
    DescribeKafkaConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaConsumerRequest&,
        DescribeKafkaConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaConsumerGroupDetailOutcome ClsClient::DescribeKafkaConsumerGroupDetail(const DescribeKafkaConsumerGroupDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaConsumerGroupDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaConsumerGroupDetailResponse rsp = DescribeKafkaConsumerGroupDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaConsumerGroupDetailOutcome(rsp);
        else
            return DescribeKafkaConsumerGroupDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaConsumerGroupDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaConsumerGroupDetailAsync(const DescribeKafkaConsumerGroupDetailRequest& request, const DescribeKafkaConsumerGroupDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaConsumerGroupDetailRequest&;
    using Resp = DescribeKafkaConsumerGroupDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaConsumerGroupDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaConsumerGroupDetailOutcomeCallable ClsClient::DescribeKafkaConsumerGroupDetailCallable(const DescribeKafkaConsumerGroupDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaConsumerGroupDetailOutcome>>();
    DescribeKafkaConsumerGroupDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaConsumerGroupDetailRequest&,
        DescribeKafkaConsumerGroupDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaConsumerGroupListOutcome ClsClient::DescribeKafkaConsumerGroupList(const DescribeKafkaConsumerGroupListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaConsumerGroupList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaConsumerGroupListResponse rsp = DescribeKafkaConsumerGroupListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaConsumerGroupListOutcome(rsp);
        else
            return DescribeKafkaConsumerGroupListOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaConsumerGroupListOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaConsumerGroupListAsync(const DescribeKafkaConsumerGroupListRequest& request, const DescribeKafkaConsumerGroupListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaConsumerGroupListRequest&;
    using Resp = DescribeKafkaConsumerGroupListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaConsumerGroupList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaConsumerGroupListOutcomeCallable ClsClient::DescribeKafkaConsumerGroupListCallable(const DescribeKafkaConsumerGroupListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaConsumerGroupListOutcome>>();
    DescribeKafkaConsumerGroupListAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaConsumerGroupListRequest&,
        DescribeKafkaConsumerGroupListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaConsumerPreviewOutcome ClsClient::DescribeKafkaConsumerPreview(const DescribeKafkaConsumerPreviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaConsumerPreview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaConsumerPreviewResponse rsp = DescribeKafkaConsumerPreviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaConsumerPreviewOutcome(rsp);
        else
            return DescribeKafkaConsumerPreviewOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaConsumerPreviewOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaConsumerPreviewAsync(const DescribeKafkaConsumerPreviewRequest& request, const DescribeKafkaConsumerPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaConsumerPreviewRequest&;
    using Resp = DescribeKafkaConsumerPreviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaConsumerPreview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaConsumerPreviewOutcomeCallable ClsClient::DescribeKafkaConsumerPreviewCallable(const DescribeKafkaConsumerPreviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaConsumerPreviewOutcome>>();
    DescribeKafkaConsumerPreviewAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaConsumerPreviewRequest&,
        DescribeKafkaConsumerPreviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaConsumerTopicsOutcome ClsClient::DescribeKafkaConsumerTopics(const DescribeKafkaConsumerTopicsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaConsumerTopics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaConsumerTopicsResponse rsp = DescribeKafkaConsumerTopicsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaConsumerTopicsOutcome(rsp);
        else
            return DescribeKafkaConsumerTopicsOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaConsumerTopicsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaConsumerTopicsAsync(const DescribeKafkaConsumerTopicsRequest& request, const DescribeKafkaConsumerTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaConsumerTopicsRequest&;
    using Resp = DescribeKafkaConsumerTopicsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaConsumerTopics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaConsumerTopicsOutcomeCallable ClsClient::DescribeKafkaConsumerTopicsCallable(const DescribeKafkaConsumerTopicsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaConsumerTopicsOutcome>>();
    DescribeKafkaConsumerTopicsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaConsumerTopicsRequest&,
        DescribeKafkaConsumerTopicsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeKafkaRechargesOutcome ClsClient::DescribeKafkaRecharges(const DescribeKafkaRechargesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeKafkaRecharges");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeKafkaRechargesResponse rsp = DescribeKafkaRechargesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeKafkaRechargesOutcome(rsp);
        else
            return DescribeKafkaRechargesOutcome(o.GetError());
    }
    else
    {
        return DescribeKafkaRechargesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeKafkaRechargesAsync(const DescribeKafkaRechargesRequest& request, const DescribeKafkaRechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeKafkaRechargesRequest&;
    using Resp = DescribeKafkaRechargesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeKafkaRecharges", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeKafkaRechargesOutcomeCallable ClsClient::DescribeKafkaRechargesCallable(const DescribeKafkaRechargesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeKafkaRechargesOutcome>>();
    DescribeKafkaRechargesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeKafkaRechargesRequest&,
        DescribeKafkaRechargesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeLogContextOutcome ClsClient::DescribeLogContext(const DescribeLogContextRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLogContext");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLogContextResponse rsp = DescribeLogContextResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLogContextOutcome(rsp);
        else
            return DescribeLogContextOutcome(o.GetError());
    }
    else
    {
        return DescribeLogContextOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeLogContextAsync(const DescribeLogContextRequest& request, const DescribeLogContextAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLogContextRequest&;
    using Resp = DescribeLogContextResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLogContext", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeLogContextOutcomeCallable ClsClient::DescribeLogContextCallable(const DescribeLogContextRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLogContextOutcome>>();
    DescribeLogContextAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeLogContextRequest&,
        DescribeLogContextOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeLogHistogramOutcome ClsClient::DescribeLogHistogram(const DescribeLogHistogramRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLogHistogram");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLogHistogramResponse rsp = DescribeLogHistogramResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLogHistogramOutcome(rsp);
        else
            return DescribeLogHistogramOutcome(o.GetError());
    }
    else
    {
        return DescribeLogHistogramOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeLogHistogramAsync(const DescribeLogHistogramRequest& request, const DescribeLogHistogramAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLogHistogramRequest&;
    using Resp = DescribeLogHistogramResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLogHistogram", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeLogHistogramOutcomeCallable ClsClient::DescribeLogHistogramCallable(const DescribeLogHistogramRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLogHistogramOutcome>>();
    DescribeLogHistogramAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeLogHistogramRequest&,
        DescribeLogHistogramOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeLogsetsOutcome ClsClient::DescribeLogsets(const DescribeLogsetsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeLogsets");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeLogsetsResponse rsp = DescribeLogsetsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeLogsetsOutcome(rsp);
        else
            return DescribeLogsetsOutcome(o.GetError());
    }
    else
    {
        return DescribeLogsetsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeLogsetsAsync(const DescribeLogsetsRequest& request, const DescribeLogsetsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeLogsetsRequest&;
    using Resp = DescribeLogsetsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeLogsets", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeLogsetsOutcomeCallable ClsClient::DescribeLogsetsCallable(const DescribeLogsetsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeLogsetsOutcome>>();
    DescribeLogsetsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeLogsetsRequest&,
        DescribeLogsetsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMachineGroupConfigsOutcome ClsClient::DescribeMachineGroupConfigs(const DescribeMachineGroupConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMachineGroupConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMachineGroupConfigsResponse rsp = DescribeMachineGroupConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMachineGroupConfigsOutcome(rsp);
        else
            return DescribeMachineGroupConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeMachineGroupConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMachineGroupConfigsAsync(const DescribeMachineGroupConfigsRequest& request, const DescribeMachineGroupConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMachineGroupConfigsRequest&;
    using Resp = DescribeMachineGroupConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMachineGroupConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMachineGroupConfigsOutcomeCallable ClsClient::DescribeMachineGroupConfigsCallable(const DescribeMachineGroupConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMachineGroupConfigsOutcome>>();
    DescribeMachineGroupConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMachineGroupConfigsRequest&,
        DescribeMachineGroupConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMachineGroupsOutcome ClsClient::DescribeMachineGroups(const DescribeMachineGroupsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMachineGroups");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMachineGroupsResponse rsp = DescribeMachineGroupsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMachineGroupsOutcome(rsp);
        else
            return DescribeMachineGroupsOutcome(o.GetError());
    }
    else
    {
        return DescribeMachineGroupsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMachineGroupsAsync(const DescribeMachineGroupsRequest& request, const DescribeMachineGroupsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMachineGroupsRequest&;
    using Resp = DescribeMachineGroupsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMachineGroups", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMachineGroupsOutcomeCallable ClsClient::DescribeMachineGroupsCallable(const DescribeMachineGroupsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMachineGroupsOutcome>>();
    DescribeMachineGroupsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMachineGroupsRequest&,
        DescribeMachineGroupsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMachinesOutcome ClsClient::DescribeMachines(const DescribeMachinesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMachines");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMachinesResponse rsp = DescribeMachinesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMachinesOutcome(rsp);
        else
            return DescribeMachinesOutcome(o.GetError());
    }
    else
    {
        return DescribeMachinesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMachinesAsync(const DescribeMachinesRequest& request, const DescribeMachinesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMachinesRequest&;
    using Resp = DescribeMachinesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMachines", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMachinesOutcomeCallable ClsClient::DescribeMachinesCallable(const DescribeMachinesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMachinesOutcome>>();
    DescribeMachinesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMachinesRequest&,
        DescribeMachinesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMetricCorrectDimensionOutcome ClsClient::DescribeMetricCorrectDimension(const DescribeMetricCorrectDimensionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMetricCorrectDimension");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMetricCorrectDimensionResponse rsp = DescribeMetricCorrectDimensionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMetricCorrectDimensionOutcome(rsp);
        else
            return DescribeMetricCorrectDimensionOutcome(o.GetError());
    }
    else
    {
        return DescribeMetricCorrectDimensionOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMetricCorrectDimensionAsync(const DescribeMetricCorrectDimensionRequest& request, const DescribeMetricCorrectDimensionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMetricCorrectDimensionRequest&;
    using Resp = DescribeMetricCorrectDimensionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMetricCorrectDimension", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMetricCorrectDimensionOutcomeCallable ClsClient::DescribeMetricCorrectDimensionCallable(const DescribeMetricCorrectDimensionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMetricCorrectDimensionOutcome>>();
    DescribeMetricCorrectDimensionAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMetricCorrectDimensionRequest&,
        DescribeMetricCorrectDimensionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMetricSubscribePreviewOutcome ClsClient::DescribeMetricSubscribePreview(const DescribeMetricSubscribePreviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMetricSubscribePreview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMetricSubscribePreviewResponse rsp = DescribeMetricSubscribePreviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMetricSubscribePreviewOutcome(rsp);
        else
            return DescribeMetricSubscribePreviewOutcome(o.GetError());
    }
    else
    {
        return DescribeMetricSubscribePreviewOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMetricSubscribePreviewAsync(const DescribeMetricSubscribePreviewRequest& request, const DescribeMetricSubscribePreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMetricSubscribePreviewRequest&;
    using Resp = DescribeMetricSubscribePreviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMetricSubscribePreview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMetricSubscribePreviewOutcomeCallable ClsClient::DescribeMetricSubscribePreviewCallable(const DescribeMetricSubscribePreviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMetricSubscribePreviewOutcome>>();
    DescribeMetricSubscribePreviewAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMetricSubscribePreviewRequest&,
        DescribeMetricSubscribePreviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeMetricSubscribesOutcome ClsClient::DescribeMetricSubscribes(const DescribeMetricSubscribesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeMetricSubscribes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeMetricSubscribesResponse rsp = DescribeMetricSubscribesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeMetricSubscribesOutcome(rsp);
        else
            return DescribeMetricSubscribesOutcome(o.GetError());
    }
    else
    {
        return DescribeMetricSubscribesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeMetricSubscribesAsync(const DescribeMetricSubscribesRequest& request, const DescribeMetricSubscribesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeMetricSubscribesRequest&;
    using Resp = DescribeMetricSubscribesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeMetricSubscribes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeMetricSubscribesOutcomeCallable ClsClient::DescribeMetricSubscribesCallable(const DescribeMetricSubscribesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeMetricSubscribesOutcome>>();
    DescribeMetricSubscribesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeMetricSubscribesRequest&,
        DescribeMetricSubscribesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeNetworkApplicationDetailOutcome ClsClient::DescribeNetworkApplicationDetail(const DescribeNetworkApplicationDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeNetworkApplicationDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeNetworkApplicationDetailResponse rsp = DescribeNetworkApplicationDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeNetworkApplicationDetailOutcome(rsp);
        else
            return DescribeNetworkApplicationDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeNetworkApplicationDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeNetworkApplicationDetailAsync(const DescribeNetworkApplicationDetailRequest& request, const DescribeNetworkApplicationDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeNetworkApplicationDetailRequest&;
    using Resp = DescribeNetworkApplicationDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeNetworkApplicationDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeNetworkApplicationDetailOutcomeCallable ClsClient::DescribeNetworkApplicationDetailCallable(const DescribeNetworkApplicationDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeNetworkApplicationDetailOutcome>>();
    DescribeNetworkApplicationDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeNetworkApplicationDetailRequest&,
        DescribeNetworkApplicationDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeNetworkApplicationsOutcome ClsClient::DescribeNetworkApplications(const DescribeNetworkApplicationsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeNetworkApplications");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeNetworkApplicationsResponse rsp = DescribeNetworkApplicationsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeNetworkApplicationsOutcome(rsp);
        else
            return DescribeNetworkApplicationsOutcome(o.GetError());
    }
    else
    {
        return DescribeNetworkApplicationsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeNetworkApplicationsAsync(const DescribeNetworkApplicationsRequest& request, const DescribeNetworkApplicationsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeNetworkApplicationsRequest&;
    using Resp = DescribeNetworkApplicationsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeNetworkApplications", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeNetworkApplicationsOutcomeCallable ClsClient::DescribeNetworkApplicationsCallable(const DescribeNetworkApplicationsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeNetworkApplicationsOutcome>>();
    DescribeNetworkApplicationsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeNetworkApplicationsRequest&,
        DescribeNetworkApplicationsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeNoticeContentsOutcome ClsClient::DescribeNoticeContents(const DescribeNoticeContentsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeNoticeContents");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeNoticeContentsResponse rsp = DescribeNoticeContentsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeNoticeContentsOutcome(rsp);
        else
            return DescribeNoticeContentsOutcome(o.GetError());
    }
    else
    {
        return DescribeNoticeContentsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeNoticeContentsAsync(const DescribeNoticeContentsRequest& request, const DescribeNoticeContentsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeNoticeContentsRequest&;
    using Resp = DescribeNoticeContentsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeNoticeContents", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeNoticeContentsOutcomeCallable ClsClient::DescribeNoticeContentsCallable(const DescribeNoticeContentsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeNoticeContentsOutcome>>();
    DescribeNoticeContentsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeNoticeContentsRequest&,
        DescribeNoticeContentsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribePartitionsOutcome ClsClient::DescribePartitions(const DescribePartitionsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribePartitions");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribePartitionsResponse rsp = DescribePartitionsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribePartitionsOutcome(rsp);
        else
            return DescribePartitionsOutcome(o.GetError());
    }
    else
    {
        return DescribePartitionsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribePartitionsAsync(const DescribePartitionsRequest& request, const DescribePartitionsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribePartitionsRequest&;
    using Resp = DescribePartitionsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribePartitions", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribePartitionsOutcomeCallable ClsClient::DescribePartitionsCallable(const DescribePartitionsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribePartitionsOutcome>>();
    DescribePartitionsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribePartitionsRequest&,
        DescribePartitionsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeRebuildIndexTasksOutcome ClsClient::DescribeRebuildIndexTasks(const DescribeRebuildIndexTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRebuildIndexTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRebuildIndexTasksResponse rsp = DescribeRebuildIndexTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRebuildIndexTasksOutcome(rsp);
        else
            return DescribeRebuildIndexTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeRebuildIndexTasksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeRebuildIndexTasksAsync(const DescribeRebuildIndexTasksRequest& request, const DescribeRebuildIndexTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRebuildIndexTasksRequest&;
    using Resp = DescribeRebuildIndexTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRebuildIndexTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeRebuildIndexTasksOutcomeCallable ClsClient::DescribeRebuildIndexTasksCallable(const DescribeRebuildIndexTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRebuildIndexTasksOutcome>>();
    DescribeRebuildIndexTasksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeRebuildIndexTasksRequest&,
        DescribeRebuildIndexTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeRecordingRuleTaskOutcome ClsClient::DescribeRecordingRuleTask(const DescribeRecordingRuleTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRecordingRuleTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRecordingRuleTaskResponse rsp = DescribeRecordingRuleTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRecordingRuleTaskOutcome(rsp);
        else
            return DescribeRecordingRuleTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeRecordingRuleTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeRecordingRuleTaskAsync(const DescribeRecordingRuleTaskRequest& request, const DescribeRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRecordingRuleTaskRequest&;
    using Resp = DescribeRecordingRuleTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRecordingRuleTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeRecordingRuleTaskOutcomeCallable ClsClient::DescribeRecordingRuleTaskCallable(const DescribeRecordingRuleTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRecordingRuleTaskOutcome>>();
    DescribeRecordingRuleTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeRecordingRuleTaskRequest&,
        DescribeRecordingRuleTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeRecordingRuleYamlTaskOutcome ClsClient::DescribeRecordingRuleYamlTask(const DescribeRecordingRuleYamlTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRecordingRuleYamlTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRecordingRuleYamlTaskResponse rsp = DescribeRecordingRuleYamlTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRecordingRuleYamlTaskOutcome(rsp);
        else
            return DescribeRecordingRuleYamlTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeRecordingRuleYamlTaskOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeRecordingRuleYamlTaskAsync(const DescribeRecordingRuleYamlTaskRequest& request, const DescribeRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRecordingRuleYamlTaskRequest&;
    using Resp = DescribeRecordingRuleYamlTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRecordingRuleYamlTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeRecordingRuleYamlTaskOutcomeCallable ClsClient::DescribeRecordingRuleYamlTaskCallable(const DescribeRecordingRuleYamlTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRecordingRuleYamlTaskOutcome>>();
    DescribeRecordingRuleYamlTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeRecordingRuleYamlTaskRequest&,
        DescribeRecordingRuleYamlTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeRemoteWriteTasksOutcome ClsClient::DescribeRemoteWriteTasks(const DescribeRemoteWriteTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeRemoteWriteTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeRemoteWriteTasksResponse rsp = DescribeRemoteWriteTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeRemoteWriteTasksOutcome(rsp);
        else
            return DescribeRemoteWriteTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeRemoteWriteTasksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeRemoteWriteTasksAsync(const DescribeRemoteWriteTasksRequest& request, const DescribeRemoteWriteTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeRemoteWriteTasksRequest&;
    using Resp = DescribeRemoteWriteTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeRemoteWriteTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeRemoteWriteTasksOutcomeCallable ClsClient::DescribeRemoteWriteTasksCallable(const DescribeRemoteWriteTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeRemoteWriteTasksOutcome>>();
    DescribeRemoteWriteTasksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeRemoteWriteTasksRequest&,
        DescribeRemoteWriteTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphDetailOutcome ClsClient::DescribeResourceGraphDetail(const DescribeResourceGraphDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphDetailResponse rsp = DescribeResourceGraphDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphDetailOutcome(rsp);
        else
            return DescribeResourceGraphDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphDetailAsync(const DescribeResourceGraphDetailRequest& request, const DescribeResourceGraphDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphDetailRequest&;
    using Resp = DescribeResourceGraphDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphDetailOutcomeCallable ClsClient::DescribeResourceGraphDetailCallable(const DescribeResourceGraphDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphDetailOutcome>>();
    DescribeResourceGraphDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphDetailRequest&,
        DescribeResourceGraphDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphEntitiesOutcome ClsClient::DescribeResourceGraphEntities(const DescribeResourceGraphEntitiesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphEntities");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphEntitiesResponse rsp = DescribeResourceGraphEntitiesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphEntitiesOutcome(rsp);
        else
            return DescribeResourceGraphEntitiesOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphEntitiesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphEntitiesAsync(const DescribeResourceGraphEntitiesRequest& request, const DescribeResourceGraphEntitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphEntitiesRequest&;
    using Resp = DescribeResourceGraphEntitiesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphEntities", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphEntitiesOutcomeCallable ClsClient::DescribeResourceGraphEntitiesCallable(const DescribeResourceGraphEntitiesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphEntitiesOutcome>>();
    DescribeResourceGraphEntitiesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphEntitiesRequest&,
        DescribeResourceGraphEntitiesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphEntityDependencyOutcome ClsClient::DescribeResourceGraphEntityDependency(const DescribeResourceGraphEntityDependencyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphEntityDependency");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphEntityDependencyResponse rsp = DescribeResourceGraphEntityDependencyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphEntityDependencyOutcome(rsp);
        else
            return DescribeResourceGraphEntityDependencyOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphEntityDependencyOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphEntityDependencyAsync(const DescribeResourceGraphEntityDependencyRequest& request, const DescribeResourceGraphEntityDependencyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphEntityDependencyRequest&;
    using Resp = DescribeResourceGraphEntityDependencyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphEntityDependency", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphEntityDependencyOutcomeCallable ClsClient::DescribeResourceGraphEntityDependencyCallable(const DescribeResourceGraphEntityDependencyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphEntityDependencyOutcome>>();
    DescribeResourceGraphEntityDependencyAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphEntityDependencyRequest&,
        DescribeResourceGraphEntityDependencyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphEntityDetailOutcome ClsClient::DescribeResourceGraphEntityDetail(const DescribeResourceGraphEntityDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphEntityDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphEntityDetailResponse rsp = DescribeResourceGraphEntityDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphEntityDetailOutcome(rsp);
        else
            return DescribeResourceGraphEntityDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphEntityDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphEntityDetailAsync(const DescribeResourceGraphEntityDetailRequest& request, const DescribeResourceGraphEntityDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphEntityDetailRequest&;
    using Resp = DescribeResourceGraphEntityDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphEntityDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphEntityDetailOutcomeCallable ClsClient::DescribeResourceGraphEntityDetailCallable(const DescribeResourceGraphEntityDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphEntityDetailOutcome>>();
    DescribeResourceGraphEntityDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphEntityDetailRequest&,
        DescribeResourceGraphEntityDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphFailureDetailOutcome ClsClient::DescribeResourceGraphFailureDetail(const DescribeResourceGraphFailureDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphFailureDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphFailureDetailResponse rsp = DescribeResourceGraphFailureDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphFailureDetailOutcome(rsp);
        else
            return DescribeResourceGraphFailureDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphFailureDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphFailureDetailAsync(const DescribeResourceGraphFailureDetailRequest& request, const DescribeResourceGraphFailureDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphFailureDetailRequest&;
    using Resp = DescribeResourceGraphFailureDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphFailureDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphFailureDetailOutcomeCallable ClsClient::DescribeResourceGraphFailureDetailCallable(const DescribeResourceGraphFailureDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphFailureDetailOutcome>>();
    DescribeResourceGraphFailureDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphFailureDetailRequest&,
        DescribeResourceGraphFailureDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphIngestTaskFailureDetailOutcome ClsClient::DescribeResourceGraphIngestTaskFailureDetail(const DescribeResourceGraphIngestTaskFailureDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphIngestTaskFailureDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphIngestTaskFailureDetailResponse rsp = DescribeResourceGraphIngestTaskFailureDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphIngestTaskFailureDetailOutcome(rsp);
        else
            return DescribeResourceGraphIngestTaskFailureDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphIngestTaskFailureDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphIngestTaskFailureDetailAsync(const DescribeResourceGraphIngestTaskFailureDetailRequest& request, const DescribeResourceGraphIngestTaskFailureDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphIngestTaskFailureDetailRequest&;
    using Resp = DescribeResourceGraphIngestTaskFailureDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphIngestTaskFailureDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphIngestTaskFailureDetailOutcomeCallable ClsClient::DescribeResourceGraphIngestTaskFailureDetailCallable(const DescribeResourceGraphIngestTaskFailureDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphIngestTaskFailureDetailOutcome>>();
    DescribeResourceGraphIngestTaskFailureDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphIngestTaskFailureDetailRequest&,
        DescribeResourceGraphIngestTaskFailureDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphProductIngestTaskDetailOutcome ClsClient::DescribeResourceGraphProductIngestTaskDetail(const DescribeResourceGraphProductIngestTaskDetailRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphProductIngestTaskDetail");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphProductIngestTaskDetailResponse rsp = DescribeResourceGraphProductIngestTaskDetailResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphProductIngestTaskDetailOutcome(rsp);
        else
            return DescribeResourceGraphProductIngestTaskDetailOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphProductIngestTaskDetailOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphProductIngestTaskDetailAsync(const DescribeResourceGraphProductIngestTaskDetailRequest& request, const DescribeResourceGraphProductIngestTaskDetailAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphProductIngestTaskDetailRequest&;
    using Resp = DescribeResourceGraphProductIngestTaskDetailResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphProductIngestTaskDetail", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphProductIngestTaskDetailOutcomeCallable ClsClient::DescribeResourceGraphProductIngestTaskDetailCallable(const DescribeResourceGraphProductIngestTaskDetailRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphProductIngestTaskDetailOutcome>>();
    DescribeResourceGraphProductIngestTaskDetailAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphProductIngestTaskDetailRequest&,
        DescribeResourceGraphProductIngestTaskDetailOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphProductIngestTaskListOutcome ClsClient::DescribeResourceGraphProductIngestTaskList(const DescribeResourceGraphProductIngestTaskListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphProductIngestTaskList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphProductIngestTaskListResponse rsp = DescribeResourceGraphProductIngestTaskListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphProductIngestTaskListOutcome(rsp);
        else
            return DescribeResourceGraphProductIngestTaskListOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphProductIngestTaskListOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphProductIngestTaskListAsync(const DescribeResourceGraphProductIngestTaskListRequest& request, const DescribeResourceGraphProductIngestTaskListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphProductIngestTaskListRequest&;
    using Resp = DescribeResourceGraphProductIngestTaskListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphProductIngestTaskList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphProductIngestTaskListOutcomeCallable ClsClient::DescribeResourceGraphProductIngestTaskListCallable(const DescribeResourceGraphProductIngestTaskListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphProductIngestTaskListOutcome>>();
    DescribeResourceGraphProductIngestTaskListAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphProductIngestTaskListRequest&,
        DescribeResourceGraphProductIngestTaskListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphTkeClusterStatusOutcome ClsClient::DescribeResourceGraphTkeClusterStatus(const DescribeResourceGraphTkeClusterStatusRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphTkeClusterStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphTkeClusterStatusResponse rsp = DescribeResourceGraphTkeClusterStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphTkeClusterStatusOutcome(rsp);
        else
            return DescribeResourceGraphTkeClusterStatusOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphTkeClusterStatusOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphTkeClusterStatusAsync(const DescribeResourceGraphTkeClusterStatusRequest& request, const DescribeResourceGraphTkeClusterStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphTkeClusterStatusRequest&;
    using Resp = DescribeResourceGraphTkeClusterStatusResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphTkeClusterStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphTkeClusterStatusOutcomeCallable ClsClient::DescribeResourceGraphTkeClusterStatusCallable(const DescribeResourceGraphTkeClusterStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphTkeClusterStatusOutcome>>();
    DescribeResourceGraphTkeClusterStatusAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphTkeClusterStatusRequest&,
        DescribeResourceGraphTkeClusterStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeResourceGraphsOutcome ClsClient::DescribeResourceGraphs(const DescribeResourceGraphsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeResourceGraphs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeResourceGraphsResponse rsp = DescribeResourceGraphsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeResourceGraphsOutcome(rsp);
        else
            return DescribeResourceGraphsOutcome(o.GetError());
    }
    else
    {
        return DescribeResourceGraphsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeResourceGraphsAsync(const DescribeResourceGraphsRequest& request, const DescribeResourceGraphsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeResourceGraphsRequest&;
    using Resp = DescribeResourceGraphsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeResourceGraphs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeResourceGraphsOutcomeCallable ClsClient::DescribeResourceGraphsCallable(const DescribeResourceGraphsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeResourceGraphsOutcome>>();
    DescribeResourceGraphsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeResourceGraphsRequest&,
        DescribeResourceGraphsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeS3RechargesOutcome ClsClient::DescribeS3Recharges(const DescribeS3RechargesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeS3Recharges");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeS3RechargesResponse rsp = DescribeS3RechargesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeS3RechargesOutcome(rsp);
        else
            return DescribeS3RechargesOutcome(o.GetError());
    }
    else
    {
        return DescribeS3RechargesOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeS3RechargesAsync(const DescribeS3RechargesRequest& request, const DescribeS3RechargesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeS3RechargesRequest&;
    using Resp = DescribeS3RechargesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeS3Recharges", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeS3RechargesOutcomeCallable ClsClient::DescribeS3RechargesCallable(const DescribeS3RechargesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeS3RechargesOutcome>>();
    DescribeS3RechargesAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeS3RechargesRequest&,
        DescribeS3RechargesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeScheduledSqlInfoOutcome ClsClient::DescribeScheduledSqlInfo(const DescribeScheduledSqlInfoRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeScheduledSqlInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeScheduledSqlInfoResponse rsp = DescribeScheduledSqlInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeScheduledSqlInfoOutcome(rsp);
        else
            return DescribeScheduledSqlInfoOutcome(o.GetError());
    }
    else
    {
        return DescribeScheduledSqlInfoOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeScheduledSqlInfoAsync(const DescribeScheduledSqlInfoRequest& request, const DescribeScheduledSqlInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeScheduledSqlInfoRequest&;
    using Resp = DescribeScheduledSqlInfoResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeScheduledSqlInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeScheduledSqlInfoOutcomeCallable ClsClient::DescribeScheduledSqlInfoCallable(const DescribeScheduledSqlInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeScheduledSqlInfoOutcome>>();
    DescribeScheduledSqlInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeScheduledSqlInfoRequest&,
        DescribeScheduledSqlInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeSearchViewsOutcome ClsClient::DescribeSearchViews(const DescribeSearchViewsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSearchViews");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSearchViewsResponse rsp = DescribeSearchViewsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSearchViewsOutcome(rsp);
        else
            return DescribeSearchViewsOutcome(o.GetError());
    }
    else
    {
        return DescribeSearchViewsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeSearchViewsAsync(const DescribeSearchViewsRequest& request, const DescribeSearchViewsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSearchViewsRequest&;
    using Resp = DescribeSearchViewsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSearchViews", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeSearchViewsOutcomeCallable ClsClient::DescribeSearchViewsCallable(const DescribeSearchViewsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSearchViewsOutcome>>();
    DescribeSearchViewsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeSearchViewsRequest&,
        DescribeSearchViewsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeShipperTasksOutcome ClsClient::DescribeShipperTasks(const DescribeShipperTasksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeShipperTasks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeShipperTasksResponse rsp = DescribeShipperTasksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeShipperTasksOutcome(rsp);
        else
            return DescribeShipperTasksOutcome(o.GetError());
    }
    else
    {
        return DescribeShipperTasksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeShipperTasksAsync(const DescribeShipperTasksRequest& request, const DescribeShipperTasksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeShipperTasksRequest&;
    using Resp = DescribeShipperTasksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeShipperTasks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeShipperTasksOutcomeCallable ClsClient::DescribeShipperTasksCallable(const DescribeShipperTasksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeShipperTasksOutcome>>();
    DescribeShipperTasksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeShipperTasksRequest&,
        DescribeShipperTasksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeShippersOutcome ClsClient::DescribeShippers(const DescribeShippersRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeShippers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeShippersResponse rsp = DescribeShippersResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeShippersOutcome(rsp);
        else
            return DescribeShippersOutcome(o.GetError());
    }
    else
    {
        return DescribeShippersOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeShippersAsync(const DescribeShippersRequest& request, const DescribeShippersAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeShippersRequest&;
    using Resp = DescribeShippersResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeShippers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeShippersOutcomeCallable ClsClient::DescribeShippersCallable(const DescribeShippersRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeShippersOutcome>>();
    DescribeShippersAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeShippersRequest&,
        DescribeShippersOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeSplunkDeliversOutcome ClsClient::DescribeSplunkDelivers(const DescribeSplunkDeliversRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSplunkDelivers");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSplunkDeliversResponse rsp = DescribeSplunkDeliversResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSplunkDeliversOutcome(rsp);
        else
            return DescribeSplunkDeliversOutcome(o.GetError());
    }
    else
    {
        return DescribeSplunkDeliversOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeSplunkDeliversAsync(const DescribeSplunkDeliversRequest& request, const DescribeSplunkDeliversAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSplunkDeliversRequest&;
    using Resp = DescribeSplunkDeliversResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSplunkDelivers", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeSplunkDeliversOutcomeCallable ClsClient::DescribeSplunkDeliversCallable(const DescribeSplunkDeliversRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSplunkDeliversOutcome>>();
    DescribeSplunkDeliversAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeSplunkDeliversRequest&,
        DescribeSplunkDeliversOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeSplunkPreviewOutcome ClsClient::DescribeSplunkPreview(const DescribeSplunkPreviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeSplunkPreview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeSplunkPreviewResponse rsp = DescribeSplunkPreviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeSplunkPreviewOutcome(rsp);
        else
            return DescribeSplunkPreviewOutcome(o.GetError());
    }
    else
    {
        return DescribeSplunkPreviewOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeSplunkPreviewAsync(const DescribeSplunkPreviewRequest& request, const DescribeSplunkPreviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeSplunkPreviewRequest&;
    using Resp = DescribeSplunkPreviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeSplunkPreview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeSplunkPreviewOutcomeCallable ClsClient::DescribeSplunkPreviewCallable(const DescribeSplunkPreviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeSplunkPreviewOutcome>>();
    DescribeSplunkPreviewAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeSplunkPreviewRequest&,
        DescribeSplunkPreviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeTopicBaseMetricConfigsOutcome ClsClient::DescribeTopicBaseMetricConfigs(const DescribeTopicBaseMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTopicBaseMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTopicBaseMetricConfigsResponse rsp = DescribeTopicBaseMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTopicBaseMetricConfigsOutcome(rsp);
        else
            return DescribeTopicBaseMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeTopicBaseMetricConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeTopicBaseMetricConfigsAsync(const DescribeTopicBaseMetricConfigsRequest& request, const DescribeTopicBaseMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTopicBaseMetricConfigsRequest&;
    using Resp = DescribeTopicBaseMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTopicBaseMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeTopicBaseMetricConfigsOutcomeCallable ClsClient::DescribeTopicBaseMetricConfigsCallable(const DescribeTopicBaseMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTopicBaseMetricConfigsOutcome>>();
    DescribeTopicBaseMetricConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeTopicBaseMetricConfigsRequest&,
        DescribeTopicBaseMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeTopicMetricConfigsOutcome ClsClient::DescribeTopicMetricConfigs(const DescribeTopicMetricConfigsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTopicMetricConfigs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTopicMetricConfigsResponse rsp = DescribeTopicMetricConfigsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTopicMetricConfigsOutcome(rsp);
        else
            return DescribeTopicMetricConfigsOutcome(o.GetError());
    }
    else
    {
        return DescribeTopicMetricConfigsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeTopicMetricConfigsAsync(const DescribeTopicMetricConfigsRequest& request, const DescribeTopicMetricConfigsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTopicMetricConfigsRequest&;
    using Resp = DescribeTopicMetricConfigsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTopicMetricConfigs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeTopicMetricConfigsOutcomeCallable ClsClient::DescribeTopicMetricConfigsCallable(const DescribeTopicMetricConfigsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTopicMetricConfigsOutcome>>();
    DescribeTopicMetricConfigsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeTopicMetricConfigsRequest&,
        DescribeTopicMetricConfigsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeTopicsOutcome ClsClient::DescribeTopics(const DescribeTopicsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeTopics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeTopicsResponse rsp = DescribeTopicsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeTopicsOutcome(rsp);
        else
            return DescribeTopicsOutcome(o.GetError());
    }
    else
    {
        return DescribeTopicsOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeTopicsAsync(const DescribeTopicsRequest& request, const DescribeTopicsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeTopicsRequest&;
    using Resp = DescribeTopicsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeTopics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeTopicsOutcomeCallable ClsClient::DescribeTopicsCallable(const DescribeTopicsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeTopicsOutcome>>();
    DescribeTopicsAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeTopicsRequest&,
        DescribeTopicsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::DescribeWebCallbacksOutcome ClsClient::DescribeWebCallbacks(const DescribeWebCallbacksRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeWebCallbacks");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeWebCallbacksResponse rsp = DescribeWebCallbacksResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeWebCallbacksOutcome(rsp);
        else
            return DescribeWebCallbacksOutcome(o.GetError());
    }
    else
    {
        return DescribeWebCallbacksOutcome(outcome.GetError());
    }
}

void ClsClient::DescribeWebCallbacksAsync(const DescribeWebCallbacksRequest& request, const DescribeWebCallbacksAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeWebCallbacksRequest&;
    using Resp = DescribeWebCallbacksResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeWebCallbacks", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::DescribeWebCallbacksOutcomeCallable ClsClient::DescribeWebCallbacksCallable(const DescribeWebCallbacksRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeWebCallbacksOutcome>>();
    DescribeWebCallbacksAsync(
    request,
    [prom](
        const ClsClient*,
        const DescribeWebCallbacksRequest&,
        DescribeWebCallbacksOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::EstimateRebuildIndexTaskOutcome ClsClient::EstimateRebuildIndexTask(const EstimateRebuildIndexTaskRequest &request)
{
    auto outcome = MakeRequest(request, "EstimateRebuildIndexTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        EstimateRebuildIndexTaskResponse rsp = EstimateRebuildIndexTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return EstimateRebuildIndexTaskOutcome(rsp);
        else
            return EstimateRebuildIndexTaskOutcome(o.GetError());
    }
    else
    {
        return EstimateRebuildIndexTaskOutcome(outcome.GetError());
    }
}

void ClsClient::EstimateRebuildIndexTaskAsync(const EstimateRebuildIndexTaskRequest& request, const EstimateRebuildIndexTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const EstimateRebuildIndexTaskRequest&;
    using Resp = EstimateRebuildIndexTaskResponse;

    DoRequestAsync<Req, Resp>(
        "EstimateRebuildIndexTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::EstimateRebuildIndexTaskOutcomeCallable ClsClient::EstimateRebuildIndexTaskCallable(const EstimateRebuildIndexTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<EstimateRebuildIndexTaskOutcome>>();
    EstimateRebuildIndexTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const EstimateRebuildIndexTaskRequest&,
        EstimateRebuildIndexTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::GetAlarmLogOutcome ClsClient::GetAlarmLog(const GetAlarmLogRequest &request)
{
    auto outcome = MakeRequest(request, "GetAlarmLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetAlarmLogResponse rsp = GetAlarmLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetAlarmLogOutcome(rsp);
        else
            return GetAlarmLogOutcome(o.GetError());
    }
    else
    {
        return GetAlarmLogOutcome(outcome.GetError());
    }
}

void ClsClient::GetAlarmLogAsync(const GetAlarmLogRequest& request, const GetAlarmLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetAlarmLogRequest&;
    using Resp = GetAlarmLogResponse;

    DoRequestAsync<Req, Resp>(
        "GetAlarmLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::GetAlarmLogOutcomeCallable ClsClient::GetAlarmLogCallable(const GetAlarmLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetAlarmLogOutcome>>();
    GetAlarmLogAsync(
    request,
    [prom](
        const ClsClient*,
        const GetAlarmLogRequest&,
        GetAlarmLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::GetClsServiceOutcome ClsClient::GetClsService(const GetClsServiceRequest &request)
{
    auto outcome = MakeRequest(request, "GetClsService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetClsServiceResponse rsp = GetClsServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetClsServiceOutcome(rsp);
        else
            return GetClsServiceOutcome(o.GetError());
    }
    else
    {
        return GetClsServiceOutcome(outcome.GetError());
    }
}

void ClsClient::GetClsServiceAsync(const GetClsServiceRequest& request, const GetClsServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetClsServiceRequest&;
    using Resp = GetClsServiceResponse;

    DoRequestAsync<Req, Resp>(
        "GetClsService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::GetClsServiceOutcomeCallable ClsClient::GetClsServiceCallable(const GetClsServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetClsServiceOutcome>>();
    GetClsServiceAsync(
    request,
    [prom](
        const ClsClient*,
        const GetClsServiceRequest&,
        GetClsServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::GetMetricLabelValuesOutcome ClsClient::GetMetricLabelValues(const GetMetricLabelValuesRequest &request)
{
    auto outcome = MakeRequest(request, "GetMetricLabelValues");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        GetMetricLabelValuesResponse rsp = GetMetricLabelValuesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return GetMetricLabelValuesOutcome(rsp);
        else
            return GetMetricLabelValuesOutcome(o.GetError());
    }
    else
    {
        return GetMetricLabelValuesOutcome(outcome.GetError());
    }
}

void ClsClient::GetMetricLabelValuesAsync(const GetMetricLabelValuesRequest& request, const GetMetricLabelValuesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const GetMetricLabelValuesRequest&;
    using Resp = GetMetricLabelValuesResponse;

    DoRequestAsync<Req, Resp>(
        "GetMetricLabelValues", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::GetMetricLabelValuesOutcomeCallable ClsClient::GetMetricLabelValuesCallable(const GetMetricLabelValuesRequest &request)
{
    const auto prom = std::make_shared<std::promise<GetMetricLabelValuesOutcome>>();
    GetMetricLabelValuesAsync(
    request,
    [prom](
        const ClsClient*,
        const GetMetricLabelValuesRequest&,
        GetMetricLabelValuesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::MergePartitionOutcome ClsClient::MergePartition(const MergePartitionRequest &request)
{
    auto outcome = MakeRequest(request, "MergePartition");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        MergePartitionResponse rsp = MergePartitionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return MergePartitionOutcome(rsp);
        else
            return MergePartitionOutcome(o.GetError());
    }
    else
    {
        return MergePartitionOutcome(outcome.GetError());
    }
}

void ClsClient::MergePartitionAsync(const MergePartitionRequest& request, const MergePartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const MergePartitionRequest&;
    using Resp = MergePartitionResponse;

    DoRequestAsync<Req, Resp>(
        "MergePartition", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::MergePartitionOutcomeCallable ClsClient::MergePartitionCallable(const MergePartitionRequest &request)
{
    const auto prom = std::make_shared<std::promise<MergePartitionOutcome>>();
    MergePartitionAsync(
    request,
    [prom](
        const ClsClient*,
        const MergePartitionRequest&,
        MergePartitionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyAgentApplicationOutcome ClsClient::ModifyAgentApplication(const ModifyAgentApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAgentApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAgentApplicationResponse rsp = ModifyAgentApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAgentApplicationOutcome(rsp);
        else
            return ModifyAgentApplicationOutcome(o.GetError());
    }
    else
    {
        return ModifyAgentApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyAgentApplicationAsync(const ModifyAgentApplicationRequest& request, const ModifyAgentApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAgentApplicationRequest&;
    using Resp = ModifyAgentApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAgentApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyAgentApplicationOutcomeCallable ClsClient::ModifyAgentApplicationCallable(const ModifyAgentApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAgentApplicationOutcome>>();
    ModifyAgentApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyAgentApplicationRequest&,
        ModifyAgentApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyAlarmOutcome ClsClient::ModifyAlarm(const ModifyAlarmRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAlarm");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAlarmResponse rsp = ModifyAlarmResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAlarmOutcome(rsp);
        else
            return ModifyAlarmOutcome(o.GetError());
    }
    else
    {
        return ModifyAlarmOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyAlarmAsync(const ModifyAlarmRequest& request, const ModifyAlarmAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAlarmRequest&;
    using Resp = ModifyAlarmResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAlarm", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyAlarmOutcomeCallable ClsClient::ModifyAlarmCallable(const ModifyAlarmRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAlarmOutcome>>();
    ModifyAlarmAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyAlarmRequest&,
        ModifyAlarmOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyAlarmNoticeOutcome ClsClient::ModifyAlarmNotice(const ModifyAlarmNoticeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAlarmNotice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAlarmNoticeResponse rsp = ModifyAlarmNoticeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAlarmNoticeOutcome(rsp);
        else
            return ModifyAlarmNoticeOutcome(o.GetError());
    }
    else
    {
        return ModifyAlarmNoticeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyAlarmNoticeAsync(const ModifyAlarmNoticeRequest& request, const ModifyAlarmNoticeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAlarmNoticeRequest&;
    using Resp = ModifyAlarmNoticeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAlarmNotice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyAlarmNoticeOutcomeCallable ClsClient::ModifyAlarmNoticeCallable(const ModifyAlarmNoticeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAlarmNoticeOutcome>>();
    ModifyAlarmNoticeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyAlarmNoticeRequest&,
        ModifyAlarmNoticeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyAlarmShieldOutcome ClsClient::ModifyAlarmShield(const ModifyAlarmShieldRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAlarmShield");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAlarmShieldResponse rsp = ModifyAlarmShieldResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAlarmShieldOutcome(rsp);
        else
            return ModifyAlarmShieldOutcome(o.GetError());
    }
    else
    {
        return ModifyAlarmShieldOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyAlarmShieldAsync(const ModifyAlarmShieldRequest& request, const ModifyAlarmShieldAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAlarmShieldRequest&;
    using Resp = ModifyAlarmShieldResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAlarmShield", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyAlarmShieldOutcomeCallable ClsClient::ModifyAlarmShieldCallable(const ModifyAlarmShieldRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAlarmShieldOutcome>>();
    ModifyAlarmShieldAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyAlarmShieldRequest&,
        ModifyAlarmShieldOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyApiKeyStatusOutcome ClsClient::ModifyApiKeyStatus(const ModifyApiKeyStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyApiKeyStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyApiKeyStatusResponse rsp = ModifyApiKeyStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyApiKeyStatusOutcome(rsp);
        else
            return ModifyApiKeyStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyApiKeyStatusOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyApiKeyStatusAsync(const ModifyApiKeyStatusRequest& request, const ModifyApiKeyStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyApiKeyStatusRequest&;
    using Resp = ModifyApiKeyStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyApiKeyStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyApiKeyStatusOutcomeCallable ClsClient::ModifyApiKeyStatusCallable(const ModifyApiKeyStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyApiKeyStatusOutcome>>();
    ModifyApiKeyStatusAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyApiKeyStatusRequest&,
        ModifyApiKeyStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyCLSDeliverTaskOutcome ClsClient::ModifyCLSDeliverTask(const ModifyCLSDeliverTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCLSDeliverTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCLSDeliverTaskResponse rsp = ModifyCLSDeliverTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCLSDeliverTaskOutcome(rsp);
        else
            return ModifyCLSDeliverTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyCLSDeliverTaskOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyCLSDeliverTaskAsync(const ModifyCLSDeliverTaskRequest& request, const ModifyCLSDeliverTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCLSDeliverTaskRequest&;
    using Resp = ModifyCLSDeliverTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCLSDeliverTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyCLSDeliverTaskOutcomeCallable ClsClient::ModifyCLSDeliverTaskCallable(const ModifyCLSDeliverTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCLSDeliverTaskOutcome>>();
    ModifyCLSDeliverTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyCLSDeliverTaskRequest&,
        ModifyCLSDeliverTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyCloudProductLogCollectionOutcome ClsClient::ModifyCloudProductLogCollection(const ModifyCloudProductLogCollectionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudProductLogCollection");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudProductLogCollectionResponse rsp = ModifyCloudProductLogCollectionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudProductLogCollectionOutcome(rsp);
        else
            return ModifyCloudProductLogCollectionOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudProductLogCollectionOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyCloudProductLogCollectionAsync(const ModifyCloudProductLogCollectionRequest& request, const ModifyCloudProductLogCollectionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudProductLogCollectionRequest&;
    using Resp = ModifyCloudProductLogCollectionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudProductLogCollection", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyCloudProductLogCollectionOutcomeCallable ClsClient::ModifyCloudProductLogCollectionCallable(const ModifyCloudProductLogCollectionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudProductLogCollectionOutcome>>();
    ModifyCloudProductLogCollectionAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyCloudProductLogCollectionRequest&,
        ModifyCloudProductLogCollectionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConfigOutcome ClsClient::ModifyConfig(const ModifyConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConfigResponse rsp = ModifyConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConfigOutcome(rsp);
        else
            return ModifyConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyConfigOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConfigAsync(const ModifyConfigRequest& request, const ModifyConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConfigRequest&;
    using Resp = ModifyConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConfigOutcomeCallable ClsClient::ModifyConfigCallable(const ModifyConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConfigOutcome>>();
    ModifyConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConfigRequest&,
        ModifyConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConfigExtraOutcome ClsClient::ModifyConfigExtra(const ModifyConfigExtraRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConfigExtra");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConfigExtraResponse rsp = ModifyConfigExtraResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConfigExtraOutcome(rsp);
        else
            return ModifyConfigExtraOutcome(o.GetError());
    }
    else
    {
        return ModifyConfigExtraOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConfigExtraAsync(const ModifyConfigExtraRequest& request, const ModifyConfigExtraAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConfigExtraRequest&;
    using Resp = ModifyConfigExtraResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConfigExtra", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConfigExtraOutcomeCallable ClsClient::ModifyConfigExtraCallable(const ModifyConfigExtraRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConfigExtraOutcome>>();
    ModifyConfigExtraAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConfigExtraRequest&,
        ModifyConfigExtraOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConsoleOutcome ClsClient::ModifyConsole(const ModifyConsoleRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConsole");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConsoleResponse rsp = ModifyConsoleResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConsoleOutcome(rsp);
        else
            return ModifyConsoleOutcome(o.GetError());
    }
    else
    {
        return ModifyConsoleOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConsoleAsync(const ModifyConsoleRequest& request, const ModifyConsoleAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConsoleRequest&;
    using Resp = ModifyConsoleResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConsole", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConsoleOutcomeCallable ClsClient::ModifyConsoleCallable(const ModifyConsoleRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConsoleOutcome>>();
    ModifyConsoleAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConsoleRequest&,
        ModifyConsoleOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConsoleSharingOutcome ClsClient::ModifyConsoleSharing(const ModifyConsoleSharingRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConsoleSharing");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConsoleSharingResponse rsp = ModifyConsoleSharingResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConsoleSharingOutcome(rsp);
        else
            return ModifyConsoleSharingOutcome(o.GetError());
    }
    else
    {
        return ModifyConsoleSharingOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConsoleSharingAsync(const ModifyConsoleSharingRequest& request, const ModifyConsoleSharingAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConsoleSharingRequest&;
    using Resp = ModifyConsoleSharingResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConsoleSharing", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConsoleSharingOutcomeCallable ClsClient::ModifyConsoleSharingCallable(const ModifyConsoleSharingRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConsoleSharingOutcome>>();
    ModifyConsoleSharingAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConsoleSharingRequest&,
        ModifyConsoleSharingOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConsumerOutcome ClsClient::ModifyConsumer(const ModifyConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConsumerResponse rsp = ModifyConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConsumerOutcome(rsp);
        else
            return ModifyConsumerOutcome(o.GetError());
    }
    else
    {
        return ModifyConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConsumerAsync(const ModifyConsumerRequest& request, const ModifyConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConsumerRequest&;
    using Resp = ModifyConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConsumerOutcomeCallable ClsClient::ModifyConsumerCallable(const ModifyConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConsumerOutcome>>();
    ModifyConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConsumerRequest&,
        ModifyConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyConsumerGroupOutcome ClsClient::ModifyConsumerGroup(const ModifyConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyConsumerGroupResponse rsp = ModifyConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyConsumerGroupOutcome(rsp);
        else
            return ModifyConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return ModifyConsumerGroupOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyConsumerGroupAsync(const ModifyConsumerGroupRequest& request, const ModifyConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyConsumerGroupRequest&;
    using Resp = ModifyConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyConsumerGroupOutcomeCallable ClsClient::ModifyConsumerGroupCallable(const ModifyConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyConsumerGroupOutcome>>();
    ModifyConsumerGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyConsumerGroupRequest&,
        ModifyConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyCosRechargeOutcome ClsClient::ModifyCosRecharge(const ModifyCosRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCosRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCosRechargeResponse rsp = ModifyCosRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCosRechargeOutcome(rsp);
        else
            return ModifyCosRechargeOutcome(o.GetError());
    }
    else
    {
        return ModifyCosRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyCosRechargeAsync(const ModifyCosRechargeRequest& request, const ModifyCosRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCosRechargeRequest&;
    using Resp = ModifyCosRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCosRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyCosRechargeOutcomeCallable ClsClient::ModifyCosRechargeCallable(const ModifyCosRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCosRechargeOutcome>>();
    ModifyCosRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyCosRechargeRequest&,
        ModifyCosRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyDashboardOutcome ClsClient::ModifyDashboard(const ModifyDashboardRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDashboard");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDashboardResponse rsp = ModifyDashboardResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDashboardOutcome(rsp);
        else
            return ModifyDashboardOutcome(o.GetError());
    }
    else
    {
        return ModifyDashboardOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyDashboardAsync(const ModifyDashboardRequest& request, const ModifyDashboardAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDashboardRequest&;
    using Resp = ModifyDashboardResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDashboard", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyDashboardOutcomeCallable ClsClient::ModifyDashboardCallable(const ModifyDashboardRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDashboardOutcome>>();
    ModifyDashboardAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyDashboardRequest&,
        ModifyDashboardOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyDashboardSubscribeOutcome ClsClient::ModifyDashboardSubscribe(const ModifyDashboardSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDashboardSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDashboardSubscribeResponse rsp = ModifyDashboardSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDashboardSubscribeOutcome(rsp);
        else
            return ModifyDashboardSubscribeOutcome(o.GetError());
    }
    else
    {
        return ModifyDashboardSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyDashboardSubscribeAsync(const ModifyDashboardSubscribeRequest& request, const ModifyDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDashboardSubscribeRequest&;
    using Resp = ModifyDashboardSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDashboardSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyDashboardSubscribeOutcomeCallable ClsClient::ModifyDashboardSubscribeCallable(const ModifyDashboardSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDashboardSubscribeOutcome>>();
    ModifyDashboardSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyDashboardSubscribeRequest&,
        ModifyDashboardSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyDataTransformOutcome ClsClient::ModifyDataTransform(const ModifyDataTransformRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDataTransform");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDataTransformResponse rsp = ModifyDataTransformResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDataTransformOutcome(rsp);
        else
            return ModifyDataTransformOutcome(o.GetError());
    }
    else
    {
        return ModifyDataTransformOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyDataTransformAsync(const ModifyDataTransformRequest& request, const ModifyDataTransformAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDataTransformRequest&;
    using Resp = ModifyDataTransformResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDataTransform", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyDataTransformOutcomeCallable ClsClient::ModifyDataTransformCallable(const ModifyDataTransformRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDataTransformOutcome>>();
    ModifyDataTransformAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyDataTransformRequest&,
        ModifyDataTransformOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyDlcDeliverOutcome ClsClient::ModifyDlcDeliver(const ModifyDlcDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyDlcDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyDlcDeliverResponse rsp = ModifyDlcDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyDlcDeliverOutcome(rsp);
        else
            return ModifyDlcDeliverOutcome(o.GetError());
    }
    else
    {
        return ModifyDlcDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyDlcDeliverAsync(const ModifyDlcDeliverRequest& request, const ModifyDlcDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyDlcDeliverRequest&;
    using Resp = ModifyDlcDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyDlcDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyDlcDeliverOutcomeCallable ClsClient::ModifyDlcDeliverCallable(const ModifyDlcDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyDlcDeliverOutcome>>();
    ModifyDlcDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyDlcDeliverRequest&,
        ModifyDlcDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyEsRechargeOutcome ClsClient::ModifyEsRecharge(const ModifyEsRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyEsRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyEsRechargeResponse rsp = ModifyEsRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyEsRechargeOutcome(rsp);
        else
            return ModifyEsRechargeOutcome(o.GetError());
    }
    else
    {
        return ModifyEsRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyEsRechargeAsync(const ModifyEsRechargeRequest& request, const ModifyEsRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyEsRechargeRequest&;
    using Resp = ModifyEsRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyEsRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyEsRechargeOutcomeCallable ClsClient::ModifyEsRechargeCallable(const ModifyEsRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyEsRechargeOutcome>>();
    ModifyEsRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyEsRechargeRequest&,
        ModifyEsRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyHostMetricConfigOutcome ClsClient::ModifyHostMetricConfig(const ModifyHostMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyHostMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyHostMetricConfigResponse rsp = ModifyHostMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyHostMetricConfigOutcome(rsp);
        else
            return ModifyHostMetricConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyHostMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyHostMetricConfigAsync(const ModifyHostMetricConfigRequest& request, const ModifyHostMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyHostMetricConfigRequest&;
    using Resp = ModifyHostMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyHostMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyHostMetricConfigOutcomeCallable ClsClient::ModifyHostMetricConfigCallable(const ModifyHostMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyHostMetricConfigOutcome>>();
    ModifyHostMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyHostMetricConfigRequest&,
        ModifyHostMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyIndexOutcome ClsClient::ModifyIndex(const ModifyIndexRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyIndex");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyIndexResponse rsp = ModifyIndexResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyIndexOutcome(rsp);
        else
            return ModifyIndexOutcome(o.GetError());
    }
    else
    {
        return ModifyIndexOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyIndexAsync(const ModifyIndexRequest& request, const ModifyIndexAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyIndexRequest&;
    using Resp = ModifyIndexResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyIndex", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyIndexOutcomeCallable ClsClient::ModifyIndexCallable(const ModifyIndexRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyIndexOutcome>>();
    ModifyIndexAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyIndexRequest&,
        ModifyIndexOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyKafkaConsumerOutcome ClsClient::ModifyKafkaConsumer(const ModifyKafkaConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyKafkaConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyKafkaConsumerResponse rsp = ModifyKafkaConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyKafkaConsumerOutcome(rsp);
        else
            return ModifyKafkaConsumerOutcome(o.GetError());
    }
    else
    {
        return ModifyKafkaConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyKafkaConsumerAsync(const ModifyKafkaConsumerRequest& request, const ModifyKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyKafkaConsumerRequest&;
    using Resp = ModifyKafkaConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyKafkaConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyKafkaConsumerOutcomeCallable ClsClient::ModifyKafkaConsumerCallable(const ModifyKafkaConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyKafkaConsumerOutcome>>();
    ModifyKafkaConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyKafkaConsumerRequest&,
        ModifyKafkaConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyKafkaConsumerGroupOffsetOutcome ClsClient::ModifyKafkaConsumerGroupOffset(const ModifyKafkaConsumerGroupOffsetRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyKafkaConsumerGroupOffset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyKafkaConsumerGroupOffsetResponse rsp = ModifyKafkaConsumerGroupOffsetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyKafkaConsumerGroupOffsetOutcome(rsp);
        else
            return ModifyKafkaConsumerGroupOffsetOutcome(o.GetError());
    }
    else
    {
        return ModifyKafkaConsumerGroupOffsetOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyKafkaConsumerGroupOffsetAsync(const ModifyKafkaConsumerGroupOffsetRequest& request, const ModifyKafkaConsumerGroupOffsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyKafkaConsumerGroupOffsetRequest&;
    using Resp = ModifyKafkaConsumerGroupOffsetResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyKafkaConsumerGroupOffset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyKafkaConsumerGroupOffsetOutcomeCallable ClsClient::ModifyKafkaConsumerGroupOffsetCallable(const ModifyKafkaConsumerGroupOffsetRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyKafkaConsumerGroupOffsetOutcome>>();
    ModifyKafkaConsumerGroupOffsetAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyKafkaConsumerGroupOffsetRequest&,
        ModifyKafkaConsumerGroupOffsetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyKafkaRechargeOutcome ClsClient::ModifyKafkaRecharge(const ModifyKafkaRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyKafkaRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyKafkaRechargeResponse rsp = ModifyKafkaRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyKafkaRechargeOutcome(rsp);
        else
            return ModifyKafkaRechargeOutcome(o.GetError());
    }
    else
    {
        return ModifyKafkaRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyKafkaRechargeAsync(const ModifyKafkaRechargeRequest& request, const ModifyKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyKafkaRechargeRequest&;
    using Resp = ModifyKafkaRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyKafkaRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyKafkaRechargeOutcomeCallable ClsClient::ModifyKafkaRechargeCallable(const ModifyKafkaRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyKafkaRechargeOutcome>>();
    ModifyKafkaRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyKafkaRechargeRequest&,
        ModifyKafkaRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyLogOutcome ClsClient::ModifyLog(const ModifyLogRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLogResponse rsp = ModifyLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLogOutcome(rsp);
        else
            return ModifyLogOutcome(o.GetError());
    }
    else
    {
        return ModifyLogOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyLogAsync(const ModifyLogRequest& request, const ModifyLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLogRequest&;
    using Resp = ModifyLogResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyLogOutcomeCallable ClsClient::ModifyLogCallable(const ModifyLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLogOutcome>>();
    ModifyLogAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyLogRequest&,
        ModifyLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyLogsetOutcome ClsClient::ModifyLogset(const ModifyLogsetRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyLogset");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyLogsetResponse rsp = ModifyLogsetResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyLogsetOutcome(rsp);
        else
            return ModifyLogsetOutcome(o.GetError());
    }
    else
    {
        return ModifyLogsetOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyLogsetAsync(const ModifyLogsetRequest& request, const ModifyLogsetAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyLogsetRequest&;
    using Resp = ModifyLogsetResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyLogset", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyLogsetOutcomeCallable ClsClient::ModifyLogsetCallable(const ModifyLogsetRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyLogsetOutcome>>();
    ModifyLogsetAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyLogsetRequest&,
        ModifyLogsetOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyMachineGroupOutcome ClsClient::ModifyMachineGroup(const ModifyMachineGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyMachineGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyMachineGroupResponse rsp = ModifyMachineGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyMachineGroupOutcome(rsp);
        else
            return ModifyMachineGroupOutcome(o.GetError());
    }
    else
    {
        return ModifyMachineGroupOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyMachineGroupAsync(const ModifyMachineGroupRequest& request, const ModifyMachineGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyMachineGroupRequest&;
    using Resp = ModifyMachineGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyMachineGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyMachineGroupOutcomeCallable ClsClient::ModifyMachineGroupCallable(const ModifyMachineGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyMachineGroupOutcome>>();
    ModifyMachineGroupAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyMachineGroupRequest&,
        ModifyMachineGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyMetricConfigOutcome ClsClient::ModifyMetricConfig(const ModifyMetricConfigRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyMetricConfig");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyMetricConfigResponse rsp = ModifyMetricConfigResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyMetricConfigOutcome(rsp);
        else
            return ModifyMetricConfigOutcome(o.GetError());
    }
    else
    {
        return ModifyMetricConfigOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyMetricConfigAsync(const ModifyMetricConfigRequest& request, const ModifyMetricConfigAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyMetricConfigRequest&;
    using Resp = ModifyMetricConfigResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyMetricConfig", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyMetricConfigOutcomeCallable ClsClient::ModifyMetricConfigCallable(const ModifyMetricConfigRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyMetricConfigOutcome>>();
    ModifyMetricConfigAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyMetricConfigRequest&,
        ModifyMetricConfigOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyMetricSubscribeOutcome ClsClient::ModifyMetricSubscribe(const ModifyMetricSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyMetricSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyMetricSubscribeResponse rsp = ModifyMetricSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyMetricSubscribeOutcome(rsp);
        else
            return ModifyMetricSubscribeOutcome(o.GetError());
    }
    else
    {
        return ModifyMetricSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyMetricSubscribeAsync(const ModifyMetricSubscribeRequest& request, const ModifyMetricSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyMetricSubscribeRequest&;
    using Resp = ModifyMetricSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyMetricSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyMetricSubscribeOutcomeCallable ClsClient::ModifyMetricSubscribeCallable(const ModifyMetricSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyMetricSubscribeOutcome>>();
    ModifyMetricSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyMetricSubscribeRequest&,
        ModifyMetricSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyNetworkApplicationOutcome ClsClient::ModifyNetworkApplication(const ModifyNetworkApplicationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyNetworkApplication");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyNetworkApplicationResponse rsp = ModifyNetworkApplicationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyNetworkApplicationOutcome(rsp);
        else
            return ModifyNetworkApplicationOutcome(o.GetError());
    }
    else
    {
        return ModifyNetworkApplicationOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyNetworkApplicationAsync(const ModifyNetworkApplicationRequest& request, const ModifyNetworkApplicationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyNetworkApplicationRequest&;
    using Resp = ModifyNetworkApplicationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyNetworkApplication", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyNetworkApplicationOutcomeCallable ClsClient::ModifyNetworkApplicationCallable(const ModifyNetworkApplicationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyNetworkApplicationOutcome>>();
    ModifyNetworkApplicationAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyNetworkApplicationRequest&,
        ModifyNetworkApplicationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyNoticeContentOutcome ClsClient::ModifyNoticeContent(const ModifyNoticeContentRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyNoticeContent");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyNoticeContentResponse rsp = ModifyNoticeContentResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyNoticeContentOutcome(rsp);
        else
            return ModifyNoticeContentOutcome(o.GetError());
    }
    else
    {
        return ModifyNoticeContentOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyNoticeContentAsync(const ModifyNoticeContentRequest& request, const ModifyNoticeContentAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyNoticeContentRequest&;
    using Resp = ModifyNoticeContentResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyNoticeContent", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyNoticeContentOutcomeCallable ClsClient::ModifyNoticeContentCallable(const ModifyNoticeContentRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyNoticeContentOutcome>>();
    ModifyNoticeContentAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyNoticeContentRequest&,
        ModifyNoticeContentOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyRecordingRuleTaskOutcome ClsClient::ModifyRecordingRuleTask(const ModifyRecordingRuleTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRecordingRuleTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRecordingRuleTaskResponse rsp = ModifyRecordingRuleTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRecordingRuleTaskOutcome(rsp);
        else
            return ModifyRecordingRuleTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyRecordingRuleTaskOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyRecordingRuleTaskAsync(const ModifyRecordingRuleTaskRequest& request, const ModifyRecordingRuleTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRecordingRuleTaskRequest&;
    using Resp = ModifyRecordingRuleTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRecordingRuleTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyRecordingRuleTaskOutcomeCallable ClsClient::ModifyRecordingRuleTaskCallable(const ModifyRecordingRuleTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRecordingRuleTaskOutcome>>();
    ModifyRecordingRuleTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyRecordingRuleTaskRequest&,
        ModifyRecordingRuleTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyRecordingRuleYamlTaskOutcome ClsClient::ModifyRecordingRuleYamlTask(const ModifyRecordingRuleYamlTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRecordingRuleYamlTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRecordingRuleYamlTaskResponse rsp = ModifyRecordingRuleYamlTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRecordingRuleYamlTaskOutcome(rsp);
        else
            return ModifyRecordingRuleYamlTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyRecordingRuleYamlTaskOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyRecordingRuleYamlTaskAsync(const ModifyRecordingRuleYamlTaskRequest& request, const ModifyRecordingRuleYamlTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRecordingRuleYamlTaskRequest&;
    using Resp = ModifyRecordingRuleYamlTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRecordingRuleYamlTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyRecordingRuleYamlTaskOutcomeCallable ClsClient::ModifyRecordingRuleYamlTaskCallable(const ModifyRecordingRuleYamlTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRecordingRuleYamlTaskOutcome>>();
    ModifyRecordingRuleYamlTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyRecordingRuleYamlTaskRequest&,
        ModifyRecordingRuleYamlTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyRemoteWriteTaskOutcome ClsClient::ModifyRemoteWriteTask(const ModifyRemoteWriteTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyRemoteWriteTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyRemoteWriteTaskResponse rsp = ModifyRemoteWriteTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyRemoteWriteTaskOutcome(rsp);
        else
            return ModifyRemoteWriteTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyRemoteWriteTaskOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyRemoteWriteTaskAsync(const ModifyRemoteWriteTaskRequest& request, const ModifyRemoteWriteTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyRemoteWriteTaskRequest&;
    using Resp = ModifyRemoteWriteTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyRemoteWriteTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyRemoteWriteTaskOutcomeCallable ClsClient::ModifyRemoteWriteTaskCallable(const ModifyRemoteWriteTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyRemoteWriteTaskOutcome>>();
    ModifyRemoteWriteTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyRemoteWriteTaskRequest&,
        ModifyRemoteWriteTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyResourceGraphOutcome ClsClient::ModifyResourceGraph(const ModifyResourceGraphRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyResourceGraph");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyResourceGraphResponse rsp = ModifyResourceGraphResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyResourceGraphOutcome(rsp);
        else
            return ModifyResourceGraphOutcome(o.GetError());
    }
    else
    {
        return ModifyResourceGraphOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyResourceGraphAsync(const ModifyResourceGraphRequest& request, const ModifyResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyResourceGraphRequest&;
    using Resp = ModifyResourceGraphResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyResourceGraph", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyResourceGraphOutcomeCallable ClsClient::ModifyResourceGraphCallable(const ModifyResourceGraphRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyResourceGraphOutcome>>();
    ModifyResourceGraphAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyResourceGraphRequest&,
        ModifyResourceGraphOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyResourceGraphEntityTopicsRelationOutcome ClsClient::ModifyResourceGraphEntityTopicsRelation(const ModifyResourceGraphEntityTopicsRelationRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyResourceGraphEntityTopicsRelation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyResourceGraphEntityTopicsRelationResponse rsp = ModifyResourceGraphEntityTopicsRelationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyResourceGraphEntityTopicsRelationOutcome(rsp);
        else
            return ModifyResourceGraphEntityTopicsRelationOutcome(o.GetError());
    }
    else
    {
        return ModifyResourceGraphEntityTopicsRelationOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyResourceGraphEntityTopicsRelationAsync(const ModifyResourceGraphEntityTopicsRelationRequest& request, const ModifyResourceGraphEntityTopicsRelationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyResourceGraphEntityTopicsRelationRequest&;
    using Resp = ModifyResourceGraphEntityTopicsRelationResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyResourceGraphEntityTopicsRelation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyResourceGraphEntityTopicsRelationOutcomeCallable ClsClient::ModifyResourceGraphEntityTopicsRelationCallable(const ModifyResourceGraphEntityTopicsRelationRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyResourceGraphEntityTopicsRelationOutcome>>();
    ModifyResourceGraphEntityTopicsRelationAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyResourceGraphEntityTopicsRelationRequest&,
        ModifyResourceGraphEntityTopicsRelationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyResourceGraphProductIngestTaskOutcome ClsClient::ModifyResourceGraphProductIngestTask(const ModifyResourceGraphProductIngestTaskRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyResourceGraphProductIngestTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyResourceGraphProductIngestTaskResponse rsp = ModifyResourceGraphProductIngestTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyResourceGraphProductIngestTaskOutcome(rsp);
        else
            return ModifyResourceGraphProductIngestTaskOutcome(o.GetError());
    }
    else
    {
        return ModifyResourceGraphProductIngestTaskOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyResourceGraphProductIngestTaskAsync(const ModifyResourceGraphProductIngestTaskRequest& request, const ModifyResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyResourceGraphProductIngestTaskRequest&;
    using Resp = ModifyResourceGraphProductIngestTaskResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyResourceGraphProductIngestTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyResourceGraphProductIngestTaskOutcomeCallable ClsClient::ModifyResourceGraphProductIngestTaskCallable(const ModifyResourceGraphProductIngestTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyResourceGraphProductIngestTaskOutcome>>();
    ModifyResourceGraphProductIngestTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyResourceGraphProductIngestTaskRequest&,
        ModifyResourceGraphProductIngestTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyS3RechargeOutcome ClsClient::ModifyS3Recharge(const ModifyS3RechargeRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyS3Recharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyS3RechargeResponse rsp = ModifyS3RechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyS3RechargeOutcome(rsp);
        else
            return ModifyS3RechargeOutcome(o.GetError());
    }
    else
    {
        return ModifyS3RechargeOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyS3RechargeAsync(const ModifyS3RechargeRequest& request, const ModifyS3RechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyS3RechargeRequest&;
    using Resp = ModifyS3RechargeResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyS3Recharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyS3RechargeOutcomeCallable ClsClient::ModifyS3RechargeCallable(const ModifyS3RechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyS3RechargeOutcome>>();
    ModifyS3RechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyS3RechargeRequest&,
        ModifyS3RechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyScheduledSqlOutcome ClsClient::ModifyScheduledSql(const ModifyScheduledSqlRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyScheduledSql");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyScheduledSqlResponse rsp = ModifyScheduledSqlResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyScheduledSqlOutcome(rsp);
        else
            return ModifyScheduledSqlOutcome(o.GetError());
    }
    else
    {
        return ModifyScheduledSqlOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyScheduledSqlAsync(const ModifyScheduledSqlRequest& request, const ModifyScheduledSqlAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyScheduledSqlRequest&;
    using Resp = ModifyScheduledSqlResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyScheduledSql", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyScheduledSqlOutcomeCallable ClsClient::ModifyScheduledSqlCallable(const ModifyScheduledSqlRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyScheduledSqlOutcome>>();
    ModifyScheduledSqlAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyScheduledSqlRequest&,
        ModifyScheduledSqlOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifySearchViewOutcome ClsClient::ModifySearchView(const ModifySearchViewRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySearchView");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySearchViewResponse rsp = ModifySearchViewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySearchViewOutcome(rsp);
        else
            return ModifySearchViewOutcome(o.GetError());
    }
    else
    {
        return ModifySearchViewOutcome(outcome.GetError());
    }
}

void ClsClient::ModifySearchViewAsync(const ModifySearchViewRequest& request, const ModifySearchViewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySearchViewRequest&;
    using Resp = ModifySearchViewResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySearchView", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifySearchViewOutcomeCallable ClsClient::ModifySearchViewCallable(const ModifySearchViewRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySearchViewOutcome>>();
    ModifySearchViewAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifySearchViewRequest&,
        ModifySearchViewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyShipperOutcome ClsClient::ModifyShipper(const ModifyShipperRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyShipper");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyShipperResponse rsp = ModifyShipperResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyShipperOutcome(rsp);
        else
            return ModifyShipperOutcome(o.GetError());
    }
    else
    {
        return ModifyShipperOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyShipperAsync(const ModifyShipperRequest& request, const ModifyShipperAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyShipperRequest&;
    using Resp = ModifyShipperResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyShipper", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyShipperOutcomeCallable ClsClient::ModifyShipperCallable(const ModifyShipperRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyShipperOutcome>>();
    ModifyShipperAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyShipperRequest&,
        ModifyShipperOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifySplunkDeliverOutcome ClsClient::ModifySplunkDeliver(const ModifySplunkDeliverRequest &request)
{
    auto outcome = MakeRequest(request, "ModifySplunkDeliver");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifySplunkDeliverResponse rsp = ModifySplunkDeliverResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifySplunkDeliverOutcome(rsp);
        else
            return ModifySplunkDeliverOutcome(o.GetError());
    }
    else
    {
        return ModifySplunkDeliverOutcome(outcome.GetError());
    }
}

void ClsClient::ModifySplunkDeliverAsync(const ModifySplunkDeliverRequest& request, const ModifySplunkDeliverAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifySplunkDeliverRequest&;
    using Resp = ModifySplunkDeliverResponse;

    DoRequestAsync<Req, Resp>(
        "ModifySplunkDeliver", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifySplunkDeliverOutcomeCallable ClsClient::ModifySplunkDeliverCallable(const ModifySplunkDeliverRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifySplunkDeliverOutcome>>();
    ModifySplunkDeliverAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifySplunkDeliverRequest&,
        ModifySplunkDeliverOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyTopicOutcome ClsClient::ModifyTopic(const ModifyTopicRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyTopic");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyTopicResponse rsp = ModifyTopicResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyTopicOutcome(rsp);
        else
            return ModifyTopicOutcome(o.GetError());
    }
    else
    {
        return ModifyTopicOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyTopicAsync(const ModifyTopicRequest& request, const ModifyTopicAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyTopicRequest&;
    using Resp = ModifyTopicResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyTopic", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyTopicOutcomeCallable ClsClient::ModifyTopicCallable(const ModifyTopicRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyTopicOutcome>>();
    ModifyTopicAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyTopicRequest&,
        ModifyTopicOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::ModifyWebCallbackOutcome ClsClient::ModifyWebCallback(const ModifyWebCallbackRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyWebCallback");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyWebCallbackResponse rsp = ModifyWebCallbackResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyWebCallbackOutcome(rsp);
        else
            return ModifyWebCallbackOutcome(o.GetError());
    }
    else
    {
        return ModifyWebCallbackOutcome(outcome.GetError());
    }
}

void ClsClient::ModifyWebCallbackAsync(const ModifyWebCallbackRequest& request, const ModifyWebCallbackAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyWebCallbackRequest&;
    using Resp = ModifyWebCallbackResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyWebCallback", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::ModifyWebCallbackOutcomeCallable ClsClient::ModifyWebCallbackCallable(const ModifyWebCallbackRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyWebCallbackOutcome>>();
    ModifyWebCallbackAsync(
    request,
    [prom](
        const ClsClient*,
        const ModifyWebCallbackRequest&,
        ModifyWebCallbackOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::OpenClawServiceOutcome ClsClient::OpenClawService(const OpenClawServiceRequest &request)
{
    auto outcome = MakeRequest(request, "OpenClawService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        OpenClawServiceResponse rsp = OpenClawServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return OpenClawServiceOutcome(rsp);
        else
            return OpenClawServiceOutcome(o.GetError());
    }
    else
    {
        return OpenClawServiceOutcome(outcome.GetError());
    }
}

void ClsClient::OpenClawServiceAsync(const OpenClawServiceRequest& request, const OpenClawServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const OpenClawServiceRequest&;
    using Resp = OpenClawServiceResponse;

    DoRequestAsync<Req, Resp>(
        "OpenClawService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::OpenClawServiceOutcomeCallable ClsClient::OpenClawServiceCallable(const OpenClawServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<OpenClawServiceOutcome>>();
    OpenClawServiceAsync(
    request,
    [prom](
        const ClsClient*,
        const OpenClawServiceRequest&,
        OpenClawServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::OpenClsServiceOutcome ClsClient::OpenClsService(const OpenClsServiceRequest &request)
{
    auto outcome = MakeRequest(request, "OpenClsService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        OpenClsServiceResponse rsp = OpenClsServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return OpenClsServiceOutcome(rsp);
        else
            return OpenClsServiceOutcome(o.GetError());
    }
    else
    {
        return OpenClsServiceOutcome(outcome.GetError());
    }
}

void ClsClient::OpenClsServiceAsync(const OpenClsServiceRequest& request, const OpenClsServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const OpenClsServiceRequest&;
    using Resp = OpenClsServiceResponse;

    DoRequestAsync<Req, Resp>(
        "OpenClsService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::OpenClsServiceOutcomeCallable ClsClient::OpenClsServiceCallable(const OpenClsServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<OpenClsServiceOutcome>>();
    OpenClsServiceAsync(
    request,
    [prom](
        const ClsClient*,
        const OpenClsServiceRequest&,
        OpenClsServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::OpenKafkaConsumerOutcome ClsClient::OpenKafkaConsumer(const OpenKafkaConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "OpenKafkaConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        OpenKafkaConsumerResponse rsp = OpenKafkaConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return OpenKafkaConsumerOutcome(rsp);
        else
            return OpenKafkaConsumerOutcome(o.GetError());
    }
    else
    {
        return OpenKafkaConsumerOutcome(outcome.GetError());
    }
}

void ClsClient::OpenKafkaConsumerAsync(const OpenKafkaConsumerRequest& request, const OpenKafkaConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const OpenKafkaConsumerRequest&;
    using Resp = OpenKafkaConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "OpenKafkaConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::OpenKafkaConsumerOutcomeCallable ClsClient::OpenKafkaConsumerCallable(const OpenKafkaConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<OpenKafkaConsumerOutcome>>();
    OpenKafkaConsumerAsync(
    request,
    [prom](
        const ClsClient*,
        const OpenKafkaConsumerRequest&,
        OpenKafkaConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::PreviewKafkaRechargeOutcome ClsClient::PreviewKafkaRecharge(const PreviewKafkaRechargeRequest &request)
{
    auto outcome = MakeRequest(request, "PreviewKafkaRecharge");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        PreviewKafkaRechargeResponse rsp = PreviewKafkaRechargeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return PreviewKafkaRechargeOutcome(rsp);
        else
            return PreviewKafkaRechargeOutcome(o.GetError());
    }
    else
    {
        return PreviewKafkaRechargeOutcome(outcome.GetError());
    }
}

void ClsClient::PreviewKafkaRechargeAsync(const PreviewKafkaRechargeRequest& request, const PreviewKafkaRechargeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const PreviewKafkaRechargeRequest&;
    using Resp = PreviewKafkaRechargeResponse;

    DoRequestAsync<Req, Resp>(
        "PreviewKafkaRecharge", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::PreviewKafkaRechargeOutcomeCallable ClsClient::PreviewKafkaRechargeCallable(const PreviewKafkaRechargeRequest &request)
{
    const auto prom = std::make_shared<std::promise<PreviewKafkaRechargeOutcome>>();
    PreviewKafkaRechargeAsync(
    request,
    [prom](
        const ClsClient*,
        const PreviewKafkaRechargeRequest&,
        PreviewKafkaRechargeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::QueryMetricOutcome ClsClient::QueryMetric(const QueryMetricRequest &request)
{
    auto outcome = MakeRequest(request, "QueryMetric");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        QueryMetricResponse rsp = QueryMetricResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return QueryMetricOutcome(rsp);
        else
            return QueryMetricOutcome(o.GetError());
    }
    else
    {
        return QueryMetricOutcome(outcome.GetError());
    }
}

void ClsClient::QueryMetricAsync(const QueryMetricRequest& request, const QueryMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const QueryMetricRequest&;
    using Resp = QueryMetricResponse;

    DoRequestAsync<Req, Resp>(
        "QueryMetric", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::QueryMetricOutcomeCallable ClsClient::QueryMetricCallable(const QueryMetricRequest &request)
{
    const auto prom = std::make_shared<std::promise<QueryMetricOutcome>>();
    QueryMetricAsync(
    request,
    [prom](
        const ClsClient*,
        const QueryMetricRequest&,
        QueryMetricOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::QueryRangeMetricOutcome ClsClient::QueryRangeMetric(const QueryRangeMetricRequest &request)
{
    auto outcome = MakeRequest(request, "QueryRangeMetric");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        QueryRangeMetricResponse rsp = QueryRangeMetricResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return QueryRangeMetricOutcome(rsp);
        else
            return QueryRangeMetricOutcome(o.GetError());
    }
    else
    {
        return QueryRangeMetricOutcome(outcome.GetError());
    }
}

void ClsClient::QueryRangeMetricAsync(const QueryRangeMetricRequest& request, const QueryRangeMetricAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const QueryRangeMetricRequest&;
    using Resp = QueryRangeMetricResponse;

    DoRequestAsync<Req, Resp>(
        "QueryRangeMetric", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::QueryRangeMetricOutcomeCallable ClsClient::QueryRangeMetricCallable(const QueryRangeMetricRequest &request)
{
    const auto prom = std::make_shared<std::promise<QueryRangeMetricOutcome>>();
    QueryRangeMetricAsync(
    request,
    [prom](
        const ClsClient*,
        const QueryRangeMetricRequest&,
        QueryRangeMetricOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::RetryResourceGraphOutcome ClsClient::RetryResourceGraph(const RetryResourceGraphRequest &request)
{
    auto outcome = MakeRequest(request, "RetryResourceGraph");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RetryResourceGraphResponse rsp = RetryResourceGraphResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RetryResourceGraphOutcome(rsp);
        else
            return RetryResourceGraphOutcome(o.GetError());
    }
    else
    {
        return RetryResourceGraphOutcome(outcome.GetError());
    }
}

void ClsClient::RetryResourceGraphAsync(const RetryResourceGraphRequest& request, const RetryResourceGraphAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RetryResourceGraphRequest&;
    using Resp = RetryResourceGraphResponse;

    DoRequestAsync<Req, Resp>(
        "RetryResourceGraph", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::RetryResourceGraphOutcomeCallable ClsClient::RetryResourceGraphCallable(const RetryResourceGraphRequest &request)
{
    const auto prom = std::make_shared<std::promise<RetryResourceGraphOutcome>>();
    RetryResourceGraphAsync(
    request,
    [prom](
        const ClsClient*,
        const RetryResourceGraphRequest&,
        RetryResourceGraphOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::RetryResourceGraphProductIngestTaskOutcome ClsClient::RetryResourceGraphProductIngestTask(const RetryResourceGraphProductIngestTaskRequest &request)
{
    auto outcome = MakeRequest(request, "RetryResourceGraphProductIngestTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RetryResourceGraphProductIngestTaskResponse rsp = RetryResourceGraphProductIngestTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RetryResourceGraphProductIngestTaskOutcome(rsp);
        else
            return RetryResourceGraphProductIngestTaskOutcome(o.GetError());
    }
    else
    {
        return RetryResourceGraphProductIngestTaskOutcome(outcome.GetError());
    }
}

void ClsClient::RetryResourceGraphProductIngestTaskAsync(const RetryResourceGraphProductIngestTaskRequest& request, const RetryResourceGraphProductIngestTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RetryResourceGraphProductIngestTaskRequest&;
    using Resp = RetryResourceGraphProductIngestTaskResponse;

    DoRequestAsync<Req, Resp>(
        "RetryResourceGraphProductIngestTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::RetryResourceGraphProductIngestTaskOutcomeCallable ClsClient::RetryResourceGraphProductIngestTaskCallable(const RetryResourceGraphProductIngestTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<RetryResourceGraphProductIngestTaskOutcome>>();
    RetryResourceGraphProductIngestTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const RetryResourceGraphProductIngestTaskRequest&,
        RetryResourceGraphProductIngestTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::RetryShipperTaskOutcome ClsClient::RetryShipperTask(const RetryShipperTaskRequest &request)
{
    auto outcome = MakeRequest(request, "RetryShipperTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RetryShipperTaskResponse rsp = RetryShipperTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RetryShipperTaskOutcome(rsp);
        else
            return RetryShipperTaskOutcome(o.GetError());
    }
    else
    {
        return RetryShipperTaskOutcome(outcome.GetError());
    }
}

void ClsClient::RetryShipperTaskAsync(const RetryShipperTaskRequest& request, const RetryShipperTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RetryShipperTaskRequest&;
    using Resp = RetryShipperTaskResponse;

    DoRequestAsync<Req, Resp>(
        "RetryShipperTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::RetryShipperTaskOutcomeCallable ClsClient::RetryShipperTaskCallable(const RetryShipperTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<RetryShipperTaskOutcome>>();
    RetryShipperTaskAsync(
    request,
    [prom](
        const ClsClient*,
        const RetryShipperTaskRequest&,
        RetryShipperTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SearchCosRechargeInfoOutcome ClsClient::SearchCosRechargeInfo(const SearchCosRechargeInfoRequest &request)
{
    auto outcome = MakeRequest(request, "SearchCosRechargeInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchCosRechargeInfoResponse rsp = SearchCosRechargeInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchCosRechargeInfoOutcome(rsp);
        else
            return SearchCosRechargeInfoOutcome(o.GetError());
    }
    else
    {
        return SearchCosRechargeInfoOutcome(outcome.GetError());
    }
}

void ClsClient::SearchCosRechargeInfoAsync(const SearchCosRechargeInfoRequest& request, const SearchCosRechargeInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchCosRechargeInfoRequest&;
    using Resp = SearchCosRechargeInfoResponse;

    DoRequestAsync<Req, Resp>(
        "SearchCosRechargeInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SearchCosRechargeInfoOutcomeCallable ClsClient::SearchCosRechargeInfoCallable(const SearchCosRechargeInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchCosRechargeInfoOutcome>>();
    SearchCosRechargeInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const SearchCosRechargeInfoRequest&,
        SearchCosRechargeInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SearchDashboardSubscribeOutcome ClsClient::SearchDashboardSubscribe(const SearchDashboardSubscribeRequest &request)
{
    auto outcome = MakeRequest(request, "SearchDashboardSubscribe");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchDashboardSubscribeResponse rsp = SearchDashboardSubscribeResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchDashboardSubscribeOutcome(rsp);
        else
            return SearchDashboardSubscribeOutcome(o.GetError());
    }
    else
    {
        return SearchDashboardSubscribeOutcome(outcome.GetError());
    }
}

void ClsClient::SearchDashboardSubscribeAsync(const SearchDashboardSubscribeRequest& request, const SearchDashboardSubscribeAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchDashboardSubscribeRequest&;
    using Resp = SearchDashboardSubscribeResponse;

    DoRequestAsync<Req, Resp>(
        "SearchDashboardSubscribe", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SearchDashboardSubscribeOutcomeCallable ClsClient::SearchDashboardSubscribeCallable(const SearchDashboardSubscribeRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchDashboardSubscribeOutcome>>();
    SearchDashboardSubscribeAsync(
    request,
    [prom](
        const ClsClient*,
        const SearchDashboardSubscribeRequest&,
        SearchDashboardSubscribeOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SearchLogOutcome ClsClient::SearchLog(const SearchLogRequest &request)
{
    auto outcome = MakeRequest(request, "SearchLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchLogResponse rsp = SearchLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchLogOutcome(rsp);
        else
            return SearchLogOutcome(o.GetError());
    }
    else
    {
        return SearchLogOutcome(outcome.GetError());
    }
}

void ClsClient::SearchLogAsync(const SearchLogRequest& request, const SearchLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchLogRequest&;
    using Resp = SearchLogResponse;

    DoRequestAsync<Req, Resp>(
        "SearchLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SearchLogOutcomeCallable ClsClient::SearchLogCallable(const SearchLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchLogOutcome>>();
    SearchLogAsync(
    request,
    [prom](
        const ClsClient*,
        const SearchLogRequest&,
        SearchLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SearchS3RechargeInfoOutcome ClsClient::SearchS3RechargeInfo(const SearchS3RechargeInfoRequest &request)
{
    auto outcome = MakeRequest(request, "SearchS3RechargeInfo");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SearchS3RechargeInfoResponse rsp = SearchS3RechargeInfoResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SearchS3RechargeInfoOutcome(rsp);
        else
            return SearchS3RechargeInfoOutcome(o.GetError());
    }
    else
    {
        return SearchS3RechargeInfoOutcome(outcome.GetError());
    }
}

void ClsClient::SearchS3RechargeInfoAsync(const SearchS3RechargeInfoRequest& request, const SearchS3RechargeInfoAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SearchS3RechargeInfoRequest&;
    using Resp = SearchS3RechargeInfoResponse;

    DoRequestAsync<Req, Resp>(
        "SearchS3RechargeInfo", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SearchS3RechargeInfoOutcomeCallable ClsClient::SearchS3RechargeInfoCallable(const SearchS3RechargeInfoRequest &request)
{
    const auto prom = std::make_shared<std::promise<SearchS3RechargeInfoOutcome>>();
    SearchS3RechargeInfoAsync(
    request,
    [prom](
        const ClsClient*,
        const SearchS3RechargeInfoRequest&,
        SearchS3RechargeInfoOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SendConsumerHeartbeatOutcome ClsClient::SendConsumerHeartbeat(const SendConsumerHeartbeatRequest &request)
{
    auto outcome = MakeRequest(request, "SendConsumerHeartbeat");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SendConsumerHeartbeatResponse rsp = SendConsumerHeartbeatResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SendConsumerHeartbeatOutcome(rsp);
        else
            return SendConsumerHeartbeatOutcome(o.GetError());
    }
    else
    {
        return SendConsumerHeartbeatOutcome(outcome.GetError());
    }
}

void ClsClient::SendConsumerHeartbeatAsync(const SendConsumerHeartbeatRequest& request, const SendConsumerHeartbeatAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SendConsumerHeartbeatRequest&;
    using Resp = SendConsumerHeartbeatResponse;

    DoRequestAsync<Req, Resp>(
        "SendConsumerHeartbeat", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SendConsumerHeartbeatOutcomeCallable ClsClient::SendConsumerHeartbeatCallable(const SendConsumerHeartbeatRequest &request)
{
    const auto prom = std::make_shared<std::promise<SendConsumerHeartbeatOutcome>>();
    SendConsumerHeartbeatAsync(
    request,
    [prom](
        const ClsClient*,
        const SendConsumerHeartbeatRequest&,
        SendConsumerHeartbeatOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::SplitPartitionOutcome ClsClient::SplitPartition(const SplitPartitionRequest &request)
{
    auto outcome = MakeRequest(request, "SplitPartition");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        SplitPartitionResponse rsp = SplitPartitionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return SplitPartitionOutcome(rsp);
        else
            return SplitPartitionOutcome(o.GetError());
    }
    else
    {
        return SplitPartitionOutcome(outcome.GetError());
    }
}

void ClsClient::SplitPartitionAsync(const SplitPartitionRequest& request, const SplitPartitionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const SplitPartitionRequest&;
    using Resp = SplitPartitionResponse;

    DoRequestAsync<Req, Resp>(
        "SplitPartition", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::SplitPartitionOutcomeCallable ClsClient::SplitPartitionCallable(const SplitPartitionRequest &request)
{
    const auto prom = std::make_shared<std::promise<SplitPartitionOutcome>>();
    SplitPartitionAsync(
    request,
    [prom](
        const ClsClient*,
        const SplitPartitionRequest&,
        SplitPartitionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

ClsClient::UploadLogOutcome ClsClient::UploadLog(const UploadLogRequest &request)
{
    auto outcome = MakeRequest(request, "UploadLog");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UploadLogResponse rsp = UploadLogResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UploadLogOutcome(rsp);
        else
            return UploadLogOutcome(o.GetError());
    }
    else
    {
        return UploadLogOutcome(outcome.GetError());
    }
}

void ClsClient::UploadLogAsync(const UploadLogRequest& request, const UploadLogAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UploadLogRequest&;
    using Resp = UploadLogResponse;

    DoRequestAsync<Req, Resp>(
        "UploadLog", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

ClsClient::UploadLogOutcomeCallable ClsClient::UploadLogCallable(const UploadLogRequest &request)
{
    const auto prom = std::make_shared<std::promise<UploadLogOutcome>>();
    UploadLogAsync(
    request,
    [prom](
        const ClsClient*,
        const UploadLogRequest&,
        UploadLogOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

