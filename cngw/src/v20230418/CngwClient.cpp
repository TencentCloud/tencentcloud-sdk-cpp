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

#include <tencentcloud/cngw/v20230418/CngwClient.h>
#include <tencentcloud/core/Executor.h>
#include <tencentcloud/core/Runnable.h>

using namespace TencentCloud;
using namespace TencentCloud::Cngw::V20230418;
using namespace TencentCloud::Cngw::V20230418::Model;
using namespace std;

namespace
{
    const string VERSION = "2023-04-18";
    const string ENDPOINT = "cngw.tencentcloudapi.com";
}

CngwClient::CngwClient(const Credential &credential, const string &region) :
    CngwClient(credential, region, ClientProfile())
{
}

CngwClient::CngwClient(const Credential &credential, const string &region, const ClientProfile &profile) :
    AbstractClient(ENDPOINT, VERSION, credential, region, profile)
{
}


CngwClient::AddCloudNativeAPIGatewayConsumerGroupAuthOutcome CngwClient::AddCloudNativeAPIGatewayConsumerGroupAuth(const AddCloudNativeAPIGatewayConsumerGroupAuthRequest &request)
{
    auto outcome = MakeRequest(request, "AddCloudNativeAPIGatewayConsumerGroupAuth");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddCloudNativeAPIGatewayConsumerGroupAuthResponse rsp = AddCloudNativeAPIGatewayConsumerGroupAuthResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddCloudNativeAPIGatewayConsumerGroupAuthOutcome(rsp);
        else
            return AddCloudNativeAPIGatewayConsumerGroupAuthOutcome(o.GetError());
    }
    else
    {
        return AddCloudNativeAPIGatewayConsumerGroupAuthOutcome(outcome.GetError());
    }
}

void CngwClient::AddCloudNativeAPIGatewayConsumerGroupAuthAsync(const AddCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const AddCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddCloudNativeAPIGatewayConsumerGroupAuthRequest&;
    using Resp = AddCloudNativeAPIGatewayConsumerGroupAuthResponse;

    DoRequestAsync<Req, Resp>(
        "AddCloudNativeAPIGatewayConsumerGroupAuth", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::AddCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable CngwClient::AddCloudNativeAPIGatewayConsumerGroupAuthCallable(const AddCloudNativeAPIGatewayConsumerGroupAuthRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddCloudNativeAPIGatewayConsumerGroupAuthOutcome>>();
    AddCloudNativeAPIGatewayConsumerGroupAuthAsync(
    request,
    [prom](
        const CngwClient*,
        const AddCloudNativeAPIGatewayConsumerGroupAuthRequest&,
        AddCloudNativeAPIGatewayConsumerGroupAuthOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::AddCloudNativeAPIGatewayConsumerInGroupOutcome CngwClient::AddCloudNativeAPIGatewayConsumerInGroup(const AddCloudNativeAPIGatewayConsumerInGroupRequest &request)
{
    auto outcome = MakeRequest(request, "AddCloudNativeAPIGatewayConsumerInGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        AddCloudNativeAPIGatewayConsumerInGroupResponse rsp = AddCloudNativeAPIGatewayConsumerInGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return AddCloudNativeAPIGatewayConsumerInGroupOutcome(rsp);
        else
            return AddCloudNativeAPIGatewayConsumerInGroupOutcome(o.GetError());
    }
    else
    {
        return AddCloudNativeAPIGatewayConsumerInGroupOutcome(outcome.GetError());
    }
}

void CngwClient::AddCloudNativeAPIGatewayConsumerInGroupAsync(const AddCloudNativeAPIGatewayConsumerInGroupRequest& request, const AddCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const AddCloudNativeAPIGatewayConsumerInGroupRequest&;
    using Resp = AddCloudNativeAPIGatewayConsumerInGroupResponse;

    DoRequestAsync<Req, Resp>(
        "AddCloudNativeAPIGatewayConsumerInGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::AddCloudNativeAPIGatewayConsumerInGroupOutcomeCallable CngwClient::AddCloudNativeAPIGatewayConsumerInGroupCallable(const AddCloudNativeAPIGatewayConsumerInGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<AddCloudNativeAPIGatewayConsumerInGroupOutcome>>();
    AddCloudNativeAPIGatewayConsumerInGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const AddCloudNativeAPIGatewayConsumerInGroupRequest&,
        AddCloudNativeAPIGatewayConsumerInGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ApplyCloudNativeAPIGatewayLLMCacheOutcome CngwClient::ApplyCloudNativeAPIGatewayLLMCache(const ApplyCloudNativeAPIGatewayLLMCacheRequest &request)
{
    auto outcome = MakeRequest(request, "ApplyCloudNativeAPIGatewayLLMCache");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ApplyCloudNativeAPIGatewayLLMCacheResponse rsp = ApplyCloudNativeAPIGatewayLLMCacheResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ApplyCloudNativeAPIGatewayLLMCacheOutcome(rsp);
        else
            return ApplyCloudNativeAPIGatewayLLMCacheOutcome(o.GetError());
    }
    else
    {
        return ApplyCloudNativeAPIGatewayLLMCacheOutcome(outcome.GetError());
    }
}

void CngwClient::ApplyCloudNativeAPIGatewayLLMCacheAsync(const ApplyCloudNativeAPIGatewayLLMCacheRequest& request, const ApplyCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ApplyCloudNativeAPIGatewayLLMCacheRequest&;
    using Resp = ApplyCloudNativeAPIGatewayLLMCacheResponse;

    DoRequestAsync<Req, Resp>(
        "ApplyCloudNativeAPIGatewayLLMCache", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ApplyCloudNativeAPIGatewayLLMCacheOutcomeCallable CngwClient::ApplyCloudNativeAPIGatewayLLMCacheCallable(const ApplyCloudNativeAPIGatewayLLMCacheRequest &request)
{
    const auto prom = std::make_shared<std::promise<ApplyCloudNativeAPIGatewayLLMCacheOutcome>>();
    ApplyCloudNativeAPIGatewayLLMCacheAsync(
    request,
    [prom](
        const CngwClient*,
        const ApplyCloudNativeAPIGatewayLLMCacheRequest&,
        ApplyCloudNativeAPIGatewayLLMCacheOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::BindCloudNativeAPIGatewaySecretKeyOutcome CngwClient::BindCloudNativeAPIGatewaySecretKey(const BindCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "BindCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        BindCloudNativeAPIGatewaySecretKeyResponse rsp = BindCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return BindCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return BindCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return BindCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::BindCloudNativeAPIGatewaySecretKeyAsync(const BindCloudNativeAPIGatewaySecretKeyRequest& request, const BindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const BindCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = BindCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "BindCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::BindCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::BindCloudNativeAPIGatewaySecretKeyCallable(const BindCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<BindCloudNativeAPIGatewaySecretKeyOutcome>>();
    BindCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const BindCloudNativeAPIGatewaySecretKeyRequest&,
        BindCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CheckCloudNativeAPIGatewayAIQuotaConflictOutcome CngwClient::CheckCloudNativeAPIGatewayAIQuotaConflict(const CheckCloudNativeAPIGatewayAIQuotaConflictRequest &request)
{
    auto outcome = MakeRequest(request, "CheckCloudNativeAPIGatewayAIQuotaConflict");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckCloudNativeAPIGatewayAIQuotaConflictResponse rsp = CheckCloudNativeAPIGatewayAIQuotaConflictResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckCloudNativeAPIGatewayAIQuotaConflictOutcome(rsp);
        else
            return CheckCloudNativeAPIGatewayAIQuotaConflictOutcome(o.GetError());
    }
    else
    {
        return CheckCloudNativeAPIGatewayAIQuotaConflictOutcome(outcome.GetError());
    }
}

void CngwClient::CheckCloudNativeAPIGatewayAIQuotaConflictAsync(const CheckCloudNativeAPIGatewayAIQuotaConflictRequest& request, const CheckCloudNativeAPIGatewayAIQuotaConflictAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckCloudNativeAPIGatewayAIQuotaConflictRequest&;
    using Resp = CheckCloudNativeAPIGatewayAIQuotaConflictResponse;

    DoRequestAsync<Req, Resp>(
        "CheckCloudNativeAPIGatewayAIQuotaConflict", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CheckCloudNativeAPIGatewayAIQuotaConflictOutcomeCallable CngwClient::CheckCloudNativeAPIGatewayAIQuotaConflictCallable(const CheckCloudNativeAPIGatewayAIQuotaConflictRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckCloudNativeAPIGatewayAIQuotaConflictOutcome>>();
    CheckCloudNativeAPIGatewayAIQuotaConflictAsync(
    request,
    [prom](
        const CngwClient*,
        const CheckCloudNativeAPIGatewayAIQuotaConflictRequest&,
        CheckCloudNativeAPIGatewayAIQuotaConflictOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CheckCloudNativeAPIGatewayMCPRouteMatchOutcome CngwClient::CheckCloudNativeAPIGatewayMCPRouteMatch(const CheckCloudNativeAPIGatewayMCPRouteMatchRequest &request)
{
    auto outcome = MakeRequest(request, "CheckCloudNativeAPIGatewayMCPRouteMatch");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckCloudNativeAPIGatewayMCPRouteMatchResponse rsp = CheckCloudNativeAPIGatewayMCPRouteMatchResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckCloudNativeAPIGatewayMCPRouteMatchOutcome(rsp);
        else
            return CheckCloudNativeAPIGatewayMCPRouteMatchOutcome(o.GetError());
    }
    else
    {
        return CheckCloudNativeAPIGatewayMCPRouteMatchOutcome(outcome.GetError());
    }
}

void CngwClient::CheckCloudNativeAPIGatewayMCPRouteMatchAsync(const CheckCloudNativeAPIGatewayMCPRouteMatchRequest& request, const CheckCloudNativeAPIGatewayMCPRouteMatchAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckCloudNativeAPIGatewayMCPRouteMatchRequest&;
    using Resp = CheckCloudNativeAPIGatewayMCPRouteMatchResponse;

    DoRequestAsync<Req, Resp>(
        "CheckCloudNativeAPIGatewayMCPRouteMatch", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CheckCloudNativeAPIGatewayMCPRouteMatchOutcomeCallable CngwClient::CheckCloudNativeAPIGatewayMCPRouteMatchCallable(const CheckCloudNativeAPIGatewayMCPRouteMatchRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckCloudNativeAPIGatewayMCPRouteMatchOutcome>>();
    CheckCloudNativeAPIGatewayMCPRouteMatchAsync(
    request,
    [prom](
        const CngwClient*,
        const CheckCloudNativeAPIGatewayMCPRouteMatchRequest&,
        CheckCloudNativeAPIGatewayMCPRouteMatchOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome CngwClient::CheckCloudNativeAPIGatewayMCPToolVersionExist(const CheckCloudNativeAPIGatewayMCPToolVersionExistRequest &request)
{
    auto outcome = MakeRequest(request, "CheckCloudNativeAPIGatewayMCPToolVersionExist");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CheckCloudNativeAPIGatewayMCPToolVersionExistResponse rsp = CheckCloudNativeAPIGatewayMCPToolVersionExistResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome(rsp);
        else
            return CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome(o.GetError());
    }
    else
    {
        return CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome(outcome.GetError());
    }
}

void CngwClient::CheckCloudNativeAPIGatewayMCPToolVersionExistAsync(const CheckCloudNativeAPIGatewayMCPToolVersionExistRequest& request, const CheckCloudNativeAPIGatewayMCPToolVersionExistAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CheckCloudNativeAPIGatewayMCPToolVersionExistRequest&;
    using Resp = CheckCloudNativeAPIGatewayMCPToolVersionExistResponse;

    DoRequestAsync<Req, Resp>(
        "CheckCloudNativeAPIGatewayMCPToolVersionExist", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CheckCloudNativeAPIGatewayMCPToolVersionExistOutcomeCallable CngwClient::CheckCloudNativeAPIGatewayMCPToolVersionExistCallable(const CheckCloudNativeAPIGatewayMCPToolVersionExistRequest &request)
{
    const auto prom = std::make_shared<std::promise<CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome>>();
    CheckCloudNativeAPIGatewayMCPToolVersionExistAsync(
    request,
    [prom](
        const CngwClient*,
        const CheckCloudNativeAPIGatewayMCPToolVersionExistRequest&,
        CheckCloudNativeAPIGatewayMCPToolVersionExistOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CompareCloudNativeAPIGatewayMCPToolVersionOutcome CngwClient::CompareCloudNativeAPIGatewayMCPToolVersion(const CompareCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    auto outcome = MakeRequest(request, "CompareCloudNativeAPIGatewayMCPToolVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CompareCloudNativeAPIGatewayMCPToolVersionResponse rsp = CompareCloudNativeAPIGatewayMCPToolVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CompareCloudNativeAPIGatewayMCPToolVersionOutcome(rsp);
        else
            return CompareCloudNativeAPIGatewayMCPToolVersionOutcome(o.GetError());
    }
    else
    {
        return CompareCloudNativeAPIGatewayMCPToolVersionOutcome(outcome.GetError());
    }
}

void CngwClient::CompareCloudNativeAPIGatewayMCPToolVersionAsync(const CompareCloudNativeAPIGatewayMCPToolVersionRequest& request, const CompareCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CompareCloudNativeAPIGatewayMCPToolVersionRequest&;
    using Resp = CompareCloudNativeAPIGatewayMCPToolVersionResponse;

    DoRequestAsync<Req, Resp>(
        "CompareCloudNativeAPIGatewayMCPToolVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CompareCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CngwClient::CompareCloudNativeAPIGatewayMCPToolVersionCallable(const CompareCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CompareCloudNativeAPIGatewayMCPToolVersionOutcome>>();
    CompareCloudNativeAPIGatewayMCPToolVersionAsync(
    request,
    [prom](
        const CngwClient*,
        const CompareCloudNativeAPIGatewayMCPToolVersionRequest&,
        CompareCloudNativeAPIGatewayMCPToolVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateAIGWCustomGuardrailPolicyOutcome CngwClient::CreateAIGWCustomGuardrailPolicy(const CreateAIGWCustomGuardrailPolicyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAIGWCustomGuardrailPolicy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAIGWCustomGuardrailPolicyResponse rsp = CreateAIGWCustomGuardrailPolicyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAIGWCustomGuardrailPolicyOutcome(rsp);
        else
            return CreateAIGWCustomGuardrailPolicyOutcome(o.GetError());
    }
    else
    {
        return CreateAIGWCustomGuardrailPolicyOutcome(outcome.GetError());
    }
}

void CngwClient::CreateAIGWCustomGuardrailPolicyAsync(const CreateAIGWCustomGuardrailPolicyRequest& request, const CreateAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAIGWCustomGuardrailPolicyRequest&;
    using Resp = CreateAIGWCustomGuardrailPolicyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAIGWCustomGuardrailPolicy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateAIGWCustomGuardrailPolicyOutcomeCallable CngwClient::CreateAIGWCustomGuardrailPolicyCallable(const CreateAIGWCustomGuardrailPolicyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAIGWCustomGuardrailPolicyOutcome>>();
    CreateAIGWCustomGuardrailPolicyAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateAIGWCustomGuardrailPolicyRequest&,
        CreateAIGWCustomGuardrailPolicyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateAIGWMAGOutcome CngwClient::CreateAIGWMAG(const CreateAIGWMAGRequest &request)
{
    auto outcome = MakeRequest(request, "CreateAIGWMAG");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateAIGWMAGResponse rsp = CreateAIGWMAGResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateAIGWMAGOutcome(rsp);
        else
            return CreateAIGWMAGOutcome(o.GetError());
    }
    else
    {
        return CreateAIGWMAGOutcome(outcome.GetError());
    }
}

void CngwClient::CreateAIGWMAGAsync(const CreateAIGWMAGRequest& request, const CreateAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateAIGWMAGRequest&;
    using Resp = CreateAIGWMAGResponse;

    DoRequestAsync<Req, Resp>(
        "CreateAIGWMAG", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateAIGWMAGOutcomeCallable CngwClient::CreateAIGWMAGCallable(const CreateAIGWMAGRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateAIGWMAGOutcome>>();
    CreateAIGWMAGAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateAIGWMAGRequest&,
        CreateAIGWMAGOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayAIQuotaOutcome CngwClient::CreateCloudNativeAPIGatewayAIQuota(const CreateCloudNativeAPIGatewayAIQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayAIQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayAIQuotaResponse rsp = CreateCloudNativeAPIGatewayAIQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayAIQuotaOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayAIQuotaOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayAIQuotaOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayAIQuotaAsync(const CreateCloudNativeAPIGatewayAIQuotaRequest& request, const CreateCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayAIQuotaRequest&;
    using Resp = CreateCloudNativeAPIGatewayAIQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayAIQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayAIQuotaOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayAIQuotaCallable(const CreateCloudNativeAPIGatewayAIQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayAIQuotaOutcome>>();
    CreateCloudNativeAPIGatewayAIQuotaAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayAIQuotaRequest&,
        CreateCloudNativeAPIGatewayAIQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayAIServiceSourceOutcome CngwClient::CreateCloudNativeAPIGatewayAIServiceSource(const CreateCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayAIServiceSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayAIServiceSourceResponse rsp = CreateCloudNativeAPIGatewayAIServiceSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayAIServiceSourceOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayAIServiceSourceOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayAIServiceSourceOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayAIServiceSourceAsync(const CreateCloudNativeAPIGatewayAIServiceSourceRequest& request, const CreateCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayAIServiceSourceRequest&;
    using Resp = CreateCloudNativeAPIGatewayAIServiceSourceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayAIServiceSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayAIServiceSourceOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayAIServiceSourceCallable(const CreateCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayAIServiceSourceOutcome>>();
    CreateCloudNativeAPIGatewayAIServiceSourceAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayAIServiceSourceRequest&,
        CreateCloudNativeAPIGatewayAIServiceSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayConsumerOutcome CngwClient::CreateCloudNativeAPIGatewayConsumer(const CreateCloudNativeAPIGatewayConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayConsumerResponse rsp = CreateCloudNativeAPIGatewayConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayConsumerOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayConsumerOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayConsumerOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayConsumerAsync(const CreateCloudNativeAPIGatewayConsumerRequest& request, const CreateCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayConsumerRequest&;
    using Resp = CreateCloudNativeAPIGatewayConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayConsumerOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayConsumerCallable(const CreateCloudNativeAPIGatewayConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayConsumerOutcome>>();
    CreateCloudNativeAPIGatewayConsumerAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayConsumerRequest&,
        CreateCloudNativeAPIGatewayConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayConsumerGroupOutcome CngwClient::CreateCloudNativeAPIGatewayConsumerGroup(const CreateCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayConsumerGroupResponse rsp = CreateCloudNativeAPIGatewayConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayConsumerGroupOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayConsumerGroupOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayConsumerGroupAsync(const CreateCloudNativeAPIGatewayConsumerGroupRequest& request, const CreateCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayConsumerGroupRequest&;
    using Resp = CreateCloudNativeAPIGatewayConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayConsumerGroupOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayConsumerGroupCallable(const CreateCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayConsumerGroupOutcome>>();
    CreateCloudNativeAPIGatewayConsumerGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayConsumerGroupRequest&,
        CreateCloudNativeAPIGatewayConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelAPIOutcome CngwClient::CreateCloudNativeAPIGatewayLLMModelAPI(const CreateCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayLLMModelAPI");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayLLMModelAPIResponse rsp = CreateCloudNativeAPIGatewayLLMModelAPIResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayLLMModelAPIOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayLLMModelAPIOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayLLMModelAPIOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayLLMModelAPIAsync(const CreateCloudNativeAPIGatewayLLMModelAPIRequest& request, const CreateCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayLLMModelAPIRequest&;
    using Resp = CreateCloudNativeAPIGatewayLLMModelAPIResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayLLMModelAPI", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayLLMModelAPICallable(const CreateCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayLLMModelAPIOutcome>>();
    CreateCloudNativeAPIGatewayLLMModelAPIAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayLLMModelAPIRequest&,
        CreateCloudNativeAPIGatewayLLMModelAPIOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelPriceOutcome CngwClient::CreateCloudNativeAPIGatewayLLMModelPrice(const CreateCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayLLMModelPrice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayLLMModelPriceResponse rsp = CreateCloudNativeAPIGatewayLLMModelPriceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayLLMModelPriceOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayLLMModelPriceOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayLLMModelPriceOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayLLMModelPriceAsync(const CreateCloudNativeAPIGatewayLLMModelPriceRequest& request, const CreateCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayLLMModelPriceRequest&;
    using Resp = CreateCloudNativeAPIGatewayLLMModelPriceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayLLMModelPrice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelPriceOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayLLMModelPriceCallable(const CreateCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayLLMModelPriceOutcome>>();
    CreateCloudNativeAPIGatewayLLMModelPriceAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayLLMModelPriceRequest&,
        CreateCloudNativeAPIGatewayLLMModelPriceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelServiceOutcome CngwClient::CreateCloudNativeAPIGatewayLLMModelService(const CreateCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayLLMModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayLLMModelServiceResponse rsp = CreateCloudNativeAPIGatewayLLMModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayLLMModelServiceOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayLLMModelServiceOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayLLMModelServiceOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayLLMModelServiceAsync(const CreateCloudNativeAPIGatewayLLMModelServiceRequest& request, const CreateCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayLLMModelServiceRequest&;
    using Resp = CreateCloudNativeAPIGatewayLLMModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayLLMModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayLLMModelServiceCallable(const CreateCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayLLMModelServiceOutcome>>();
    CreateCloudNativeAPIGatewayLLMModelServiceAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayLLMModelServiceRequest&,
        CreateCloudNativeAPIGatewayLLMModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayMCPRouteOutcome CngwClient::CreateCloudNativeAPIGatewayMCPRoute(const CreateCloudNativeAPIGatewayMCPRouteRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayMCPRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayMCPRouteResponse rsp = CreateCloudNativeAPIGatewayMCPRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayMCPRouteOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayMCPRouteOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayMCPRouteOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayMCPRouteAsync(const CreateCloudNativeAPIGatewayMCPRouteRequest& request, const CreateCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayMCPRouteRequest&;
    using Resp = CreateCloudNativeAPIGatewayMCPRouteResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayMCPRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayMCPRouteOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayMCPRouteCallable(const CreateCloudNativeAPIGatewayMCPRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayMCPRouteOutcome>>();
    CreateCloudNativeAPIGatewayMCPRouteAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayMCPRouteRequest&,
        CreateCloudNativeAPIGatewayMCPRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayMCPServerOutcome CngwClient::CreateCloudNativeAPIGatewayMCPServer(const CreateCloudNativeAPIGatewayMCPServerRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayMCPServer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayMCPServerResponse rsp = CreateCloudNativeAPIGatewayMCPServerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayMCPServerOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayMCPServerOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayMCPServerOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayMCPServerAsync(const CreateCloudNativeAPIGatewayMCPServerRequest& request, const CreateCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayMCPServerRequest&;
    using Resp = CreateCloudNativeAPIGatewayMCPServerResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayMCPServer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayMCPServerOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayMCPServerCallable(const CreateCloudNativeAPIGatewayMCPServerRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayMCPServerOutcome>>();
    CreateCloudNativeAPIGatewayMCPServerAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayMCPServerRequest&,
        CreateCloudNativeAPIGatewayMCPServerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewayMCPToolOutcome CngwClient::CreateCloudNativeAPIGatewayMCPTool(const CreateCloudNativeAPIGatewayMCPToolRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewayMCPTool");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewayMCPToolResponse rsp = CreateCloudNativeAPIGatewayMCPToolResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewayMCPToolOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewayMCPToolOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewayMCPToolOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewayMCPToolAsync(const CreateCloudNativeAPIGatewayMCPToolRequest& request, const CreateCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewayMCPToolRequest&;
    using Resp = CreateCloudNativeAPIGatewayMCPToolResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewayMCPTool", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewayMCPToolOutcomeCallable CngwClient::CreateCloudNativeAPIGatewayMCPToolCallable(const CreateCloudNativeAPIGatewayMCPToolRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewayMCPToolOutcome>>();
    CreateCloudNativeAPIGatewayMCPToolAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewayMCPToolRequest&,
        CreateCloudNativeAPIGatewayMCPToolOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateCloudNativeAPIGatewaySecretKeyOutcome CngwClient::CreateCloudNativeAPIGatewaySecretKey(const CreateCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "CreateCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateCloudNativeAPIGatewaySecretKeyResponse rsp = CreateCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return CreateCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return CreateCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::CreateCloudNativeAPIGatewaySecretKeyAsync(const CreateCloudNativeAPIGatewaySecretKeyRequest& request, const CreateCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = CreateCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "CreateCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::CreateCloudNativeAPIGatewaySecretKeyCallable(const CreateCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateCloudNativeAPIGatewaySecretKeyOutcome>>();
    CreateCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateCloudNativeAPIGatewaySecretKeyRequest&,
        CreateCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome CngwClient::CreateOrModifyCloudNativeAPIGatewayIPRestriction(const CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    auto outcome = MakeRequest(request, "CreateOrModifyCloudNativeAPIGatewayIPRestriction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse rsp = CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome(rsp);
        else
            return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome(o.GetError());
    }
    else
    {
        return CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome(outcome.GetError());
    }
}

void CngwClient::CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsync(const CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest& request, const CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest&;
    using Resp = CreateOrModifyCloudNativeAPIGatewayIPRestrictionResponse;

    DoRequestAsync<Req, Resp>(
        "CreateOrModifyCloudNativeAPIGatewayIPRestriction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcomeCallable CngwClient::CreateOrModifyCloudNativeAPIGatewayIPRestrictionCallable(const CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    const auto prom = std::make_shared<std::promise<CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome>>();
    CreateOrModifyCloudNativeAPIGatewayIPRestrictionAsync(
    request,
    [prom](
        const CngwClient*,
        const CreateOrModifyCloudNativeAPIGatewayIPRestrictionRequest&,
        CreateOrModifyCloudNativeAPIGatewayIPRestrictionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteAIGWCustomGuardrailPolicyOutcome CngwClient::DeleteAIGWCustomGuardrailPolicy(const DeleteAIGWCustomGuardrailPolicyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAIGWCustomGuardrailPolicy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAIGWCustomGuardrailPolicyResponse rsp = DeleteAIGWCustomGuardrailPolicyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAIGWCustomGuardrailPolicyOutcome(rsp);
        else
            return DeleteAIGWCustomGuardrailPolicyOutcome(o.GetError());
    }
    else
    {
        return DeleteAIGWCustomGuardrailPolicyOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteAIGWCustomGuardrailPolicyAsync(const DeleteAIGWCustomGuardrailPolicyRequest& request, const DeleteAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAIGWCustomGuardrailPolicyRequest&;
    using Resp = DeleteAIGWCustomGuardrailPolicyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAIGWCustomGuardrailPolicy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteAIGWCustomGuardrailPolicyOutcomeCallable CngwClient::DeleteAIGWCustomGuardrailPolicyCallable(const DeleteAIGWCustomGuardrailPolicyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAIGWCustomGuardrailPolicyOutcome>>();
    DeleteAIGWCustomGuardrailPolicyAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteAIGWCustomGuardrailPolicyRequest&,
        DeleteAIGWCustomGuardrailPolicyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteAIGWMAGOutcome CngwClient::DeleteAIGWMAG(const DeleteAIGWMAGRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteAIGWMAG");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteAIGWMAGResponse rsp = DeleteAIGWMAGResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteAIGWMAGOutcome(rsp);
        else
            return DeleteAIGWMAGOutcome(o.GetError());
    }
    else
    {
        return DeleteAIGWMAGOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteAIGWMAGAsync(const DeleteAIGWMAGRequest& request, const DeleteAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteAIGWMAGRequest&;
    using Resp = DeleteAIGWMAGResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteAIGWMAG", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteAIGWMAGOutcomeCallable CngwClient::DeleteAIGWMAGCallable(const DeleteAIGWMAGRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteAIGWMAGOutcome>>();
    DeleteAIGWMAGAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteAIGWMAGRequest&,
        DeleteAIGWMAGOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayAIQuotaOutcome CngwClient::DeleteCloudNativeAPIGatewayAIQuota(const DeleteCloudNativeAPIGatewayAIQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayAIQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayAIQuotaResponse rsp = DeleteCloudNativeAPIGatewayAIQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayAIQuotaOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayAIQuotaOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayAIQuotaOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayAIQuotaAsync(const DeleteCloudNativeAPIGatewayAIQuotaRequest& request, const DeleteCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayAIQuotaRequest&;
    using Resp = DeleteCloudNativeAPIGatewayAIQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayAIQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayAIQuotaOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayAIQuotaCallable(const DeleteCloudNativeAPIGatewayAIQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayAIQuotaOutcome>>();
    DeleteCloudNativeAPIGatewayAIQuotaAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayAIQuotaRequest&,
        DeleteCloudNativeAPIGatewayAIQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayAIServiceSourceOutcome CngwClient::DeleteCloudNativeAPIGatewayAIServiceSource(const DeleteCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayAIServiceSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayAIServiceSourceResponse rsp = DeleteCloudNativeAPIGatewayAIServiceSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayAIServiceSourceOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayAIServiceSourceOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayAIServiceSourceOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayAIServiceSourceAsync(const DeleteCloudNativeAPIGatewayAIServiceSourceRequest& request, const DeleteCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayAIServiceSourceRequest&;
    using Resp = DeleteCloudNativeAPIGatewayAIServiceSourceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayAIServiceSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayAIServiceSourceOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayAIServiceSourceCallable(const DeleteCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayAIServiceSourceOutcome>>();
    DeleteCloudNativeAPIGatewayAIServiceSourceAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayAIServiceSourceRequest&,
        DeleteCloudNativeAPIGatewayAIServiceSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayConsumerOutcome CngwClient::DeleteCloudNativeAPIGatewayConsumer(const DeleteCloudNativeAPIGatewayConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayConsumerResponse rsp = DeleteCloudNativeAPIGatewayConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayConsumerOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayConsumerOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayConsumerOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayConsumerAsync(const DeleteCloudNativeAPIGatewayConsumerRequest& request, const DeleteCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayConsumerRequest&;
    using Resp = DeleteCloudNativeAPIGatewayConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayConsumerOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayConsumerCallable(const DeleteCloudNativeAPIGatewayConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayConsumerOutcome>>();
    DeleteCloudNativeAPIGatewayConsumerAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayConsumerRequest&,
        DeleteCloudNativeAPIGatewayConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayConsumerGroupOutcome CngwClient::DeleteCloudNativeAPIGatewayConsumerGroup(const DeleteCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayConsumerGroupResponse rsp = DeleteCloudNativeAPIGatewayConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayConsumerGroupOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayConsumerGroupOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayConsumerGroupAsync(const DeleteCloudNativeAPIGatewayConsumerGroupRequest& request, const DeleteCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayConsumerGroupRequest&;
    using Resp = DeleteCloudNativeAPIGatewayConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayConsumerGroupOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayConsumerGroupCallable(const DeleteCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayConsumerGroupOutcome>>();
    DeleteCloudNativeAPIGatewayConsumerGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayConsumerGroupRequest&,
        DeleteCloudNativeAPIGatewayConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayIPRestrictionOutcome CngwClient::DeleteCloudNativeAPIGatewayIPRestriction(const DeleteCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayIPRestriction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayIPRestrictionResponse rsp = DeleteCloudNativeAPIGatewayIPRestrictionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayIPRestrictionOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayIPRestrictionOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayIPRestrictionOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayIPRestrictionAsync(const DeleteCloudNativeAPIGatewayIPRestrictionRequest& request, const DeleteCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayIPRestrictionRequest&;
    using Resp = DeleteCloudNativeAPIGatewayIPRestrictionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayIPRestriction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayIPRestrictionOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayIPRestrictionCallable(const DeleteCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayIPRestrictionOutcome>>();
    DeleteCloudNativeAPIGatewayIPRestrictionAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayIPRestrictionRequest&,
        DeleteCloudNativeAPIGatewayIPRestrictionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayLLMCacheOutcome CngwClient::DeleteCloudNativeAPIGatewayLLMCache(const DeleteCloudNativeAPIGatewayLLMCacheRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayLLMCache");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayLLMCacheResponse rsp = DeleteCloudNativeAPIGatewayLLMCacheResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayLLMCacheOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayLLMCacheOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayLLMCacheOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayLLMCacheAsync(const DeleteCloudNativeAPIGatewayLLMCacheRequest& request, const DeleteCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayLLMCacheRequest&;
    using Resp = DeleteCloudNativeAPIGatewayLLMCacheResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayLLMCache", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayLLMCacheOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayLLMCacheCallable(const DeleteCloudNativeAPIGatewayLLMCacheRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayLLMCacheOutcome>>();
    DeleteCloudNativeAPIGatewayLLMCacheAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayLLMCacheRequest&,
        DeleteCloudNativeAPIGatewayLLMCacheOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelAPIOutcome CngwClient::DeleteCloudNativeAPIGatewayLLMModelAPI(const DeleteCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayLLMModelAPI");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayLLMModelAPIResponse rsp = DeleteCloudNativeAPIGatewayLLMModelAPIResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayLLMModelAPIOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayLLMModelAPIAsync(const DeleteCloudNativeAPIGatewayLLMModelAPIRequest& request, const DeleteCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayLLMModelAPIRequest&;
    using Resp = DeleteCloudNativeAPIGatewayLLMModelAPIResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayLLMModelAPI", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayLLMModelAPICallable(const DeleteCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayLLMModelAPIOutcome>>();
    DeleteCloudNativeAPIGatewayLLMModelAPIAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayLLMModelAPIRequest&,
        DeleteCloudNativeAPIGatewayLLMModelAPIOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelPriceOutcome CngwClient::DeleteCloudNativeAPIGatewayLLMModelPrice(const DeleteCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayLLMModelPrice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayLLMModelPriceResponse rsp = DeleteCloudNativeAPIGatewayLLMModelPriceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayLLMModelPriceOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayLLMModelPriceOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayLLMModelPriceOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayLLMModelPriceAsync(const DeleteCloudNativeAPIGatewayLLMModelPriceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayLLMModelPriceRequest&;
    using Resp = DeleteCloudNativeAPIGatewayLLMModelPriceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayLLMModelPrice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelPriceOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayLLMModelPriceCallable(const DeleteCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayLLMModelPriceOutcome>>();
    DeleteCloudNativeAPIGatewayLLMModelPriceAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayLLMModelPriceRequest&,
        DeleteCloudNativeAPIGatewayLLMModelPriceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelServiceOutcome CngwClient::DeleteCloudNativeAPIGatewayLLMModelService(const DeleteCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayLLMModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayLLMModelServiceResponse rsp = DeleteCloudNativeAPIGatewayLLMModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayLLMModelServiceOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayLLMModelServiceAsync(const DeleteCloudNativeAPIGatewayLLMModelServiceRequest& request, const DeleteCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayLLMModelServiceRequest&;
    using Resp = DeleteCloudNativeAPIGatewayLLMModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayLLMModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayLLMModelServiceCallable(const DeleteCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayLLMModelServiceOutcome>>();
    DeleteCloudNativeAPIGatewayLLMModelServiceAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayLLMModelServiceRequest&,
        DeleteCloudNativeAPIGatewayLLMModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayMCPRouteOutcome CngwClient::DeleteCloudNativeAPIGatewayMCPRoute(const DeleteCloudNativeAPIGatewayMCPRouteRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayMCPRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayMCPRouteResponse rsp = DeleteCloudNativeAPIGatewayMCPRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayMCPRouteOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayMCPRouteOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayMCPRouteOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayMCPRouteAsync(const DeleteCloudNativeAPIGatewayMCPRouteRequest& request, const DeleteCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayMCPRouteRequest&;
    using Resp = DeleteCloudNativeAPIGatewayMCPRouteResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayMCPRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayMCPRouteOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayMCPRouteCallable(const DeleteCloudNativeAPIGatewayMCPRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayMCPRouteOutcome>>();
    DeleteCloudNativeAPIGatewayMCPRouteAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayMCPRouteRequest&,
        DeleteCloudNativeAPIGatewayMCPRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayMCPServerOutcome CngwClient::DeleteCloudNativeAPIGatewayMCPServer(const DeleteCloudNativeAPIGatewayMCPServerRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayMCPServer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayMCPServerResponse rsp = DeleteCloudNativeAPIGatewayMCPServerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayMCPServerOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayMCPServerOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayMCPServerOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayMCPServerAsync(const DeleteCloudNativeAPIGatewayMCPServerRequest& request, const DeleteCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayMCPServerRequest&;
    using Resp = DeleteCloudNativeAPIGatewayMCPServerResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayMCPServer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayMCPServerOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayMCPServerCallable(const DeleteCloudNativeAPIGatewayMCPServerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayMCPServerOutcome>>();
    DeleteCloudNativeAPIGatewayMCPServerAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayMCPServerRequest&,
        DeleteCloudNativeAPIGatewayMCPServerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayMCPToolOutcome CngwClient::DeleteCloudNativeAPIGatewayMCPTool(const DeleteCloudNativeAPIGatewayMCPToolRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayMCPTool");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayMCPToolResponse rsp = DeleteCloudNativeAPIGatewayMCPToolResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayMCPToolOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayMCPToolOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayMCPToolOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayMCPToolAsync(const DeleteCloudNativeAPIGatewayMCPToolRequest& request, const DeleteCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayMCPToolRequest&;
    using Resp = DeleteCloudNativeAPIGatewayMCPToolResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayMCPTool", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayMCPToolOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayMCPToolCallable(const DeleteCloudNativeAPIGatewayMCPToolRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayMCPToolOutcome>>();
    DeleteCloudNativeAPIGatewayMCPToolAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayMCPToolRequest&,
        DeleteCloudNativeAPIGatewayMCPToolOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewayMCPToolVersionOutcome CngwClient::DeleteCloudNativeAPIGatewayMCPToolVersion(const DeleteCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewayMCPToolVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewayMCPToolVersionResponse rsp = DeleteCloudNativeAPIGatewayMCPToolVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewayMCPToolVersionOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewayMCPToolVersionOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewayMCPToolVersionOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewayMCPToolVersionAsync(const DeleteCloudNativeAPIGatewayMCPToolVersionRequest& request, const DeleteCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewayMCPToolVersionRequest&;
    using Resp = DeleteCloudNativeAPIGatewayMCPToolVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewayMCPToolVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewayMCPToolVersionCallable(const DeleteCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewayMCPToolVersionOutcome>>();
    DeleteCloudNativeAPIGatewayMCPToolVersionAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewayMCPToolVersionRequest&,
        DeleteCloudNativeAPIGatewayMCPToolVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DeleteCloudNativeAPIGatewaySecretKeyOutcome CngwClient::DeleteCloudNativeAPIGatewaySecretKey(const DeleteCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DeleteCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DeleteCloudNativeAPIGatewaySecretKeyResponse rsp = DeleteCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DeleteCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return DeleteCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return DeleteCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::DeleteCloudNativeAPIGatewaySecretKeyAsync(const DeleteCloudNativeAPIGatewaySecretKeyRequest& request, const DeleteCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DeleteCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = DeleteCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DeleteCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DeleteCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::DeleteCloudNativeAPIGatewaySecretKeyCallable(const DeleteCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DeleteCloudNativeAPIGatewaySecretKeyOutcome>>();
    DeleteCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const DeleteCloudNativeAPIGatewaySecretKeyRequest&,
        DeleteCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWConsumerGroupAIQuotaAllocationOutcome CngwClient::DescribeAIGWConsumerGroupAIQuotaAllocation(const DescribeAIGWConsumerGroupAIQuotaAllocationRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWConsumerGroupAIQuotaAllocation");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWConsumerGroupAIQuotaAllocationResponse rsp = DescribeAIGWConsumerGroupAIQuotaAllocationResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWConsumerGroupAIQuotaAllocationOutcome(rsp);
        else
            return DescribeAIGWConsumerGroupAIQuotaAllocationOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWConsumerGroupAIQuotaAllocationOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWConsumerGroupAIQuotaAllocationAsync(const DescribeAIGWConsumerGroupAIQuotaAllocationRequest& request, const DescribeAIGWConsumerGroupAIQuotaAllocationAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWConsumerGroupAIQuotaAllocationRequest&;
    using Resp = DescribeAIGWConsumerGroupAIQuotaAllocationResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWConsumerGroupAIQuotaAllocation", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWConsumerGroupAIQuotaAllocationOutcomeCallable CngwClient::DescribeAIGWConsumerGroupAIQuotaAllocationCallable(const DescribeAIGWConsumerGroupAIQuotaAllocationRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWConsumerGroupAIQuotaAllocationOutcome>>();
    DescribeAIGWConsumerGroupAIQuotaAllocationAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWConsumerGroupAIQuotaAllocationRequest&,
        DescribeAIGWConsumerGroupAIQuotaAllocationOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWConsumerGroupAIQuotaListOutcome CngwClient::DescribeAIGWConsumerGroupAIQuotaList(const DescribeAIGWConsumerGroupAIQuotaListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWConsumerGroupAIQuotaList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWConsumerGroupAIQuotaListResponse rsp = DescribeAIGWConsumerGroupAIQuotaListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWConsumerGroupAIQuotaListOutcome(rsp);
        else
            return DescribeAIGWConsumerGroupAIQuotaListOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWConsumerGroupAIQuotaListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWConsumerGroupAIQuotaListAsync(const DescribeAIGWConsumerGroupAIQuotaListRequest& request, const DescribeAIGWConsumerGroupAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWConsumerGroupAIQuotaListRequest&;
    using Resp = DescribeAIGWConsumerGroupAIQuotaListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWConsumerGroupAIQuotaList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWConsumerGroupAIQuotaListOutcomeCallable CngwClient::DescribeAIGWConsumerGroupAIQuotaListCallable(const DescribeAIGWConsumerGroupAIQuotaListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWConsumerGroupAIQuotaListOutcome>>();
    DescribeAIGWConsumerGroupAIQuotaListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWConsumerGroupAIQuotaListRequest&,
        DescribeAIGWConsumerGroupAIQuotaListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWCustomGuardrailBindableResourcesOutcome CngwClient::DescribeAIGWCustomGuardrailBindableResources(const DescribeAIGWCustomGuardrailBindableResourcesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWCustomGuardrailBindableResources");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWCustomGuardrailBindableResourcesResponse rsp = DescribeAIGWCustomGuardrailBindableResourcesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWCustomGuardrailBindableResourcesOutcome(rsp);
        else
            return DescribeAIGWCustomGuardrailBindableResourcesOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWCustomGuardrailBindableResourcesOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWCustomGuardrailBindableResourcesAsync(const DescribeAIGWCustomGuardrailBindableResourcesRequest& request, const DescribeAIGWCustomGuardrailBindableResourcesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWCustomGuardrailBindableResourcesRequest&;
    using Resp = DescribeAIGWCustomGuardrailBindableResourcesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWCustomGuardrailBindableResources", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWCustomGuardrailBindableResourcesOutcomeCallable CngwClient::DescribeAIGWCustomGuardrailBindableResourcesCallable(const DescribeAIGWCustomGuardrailBindableResourcesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWCustomGuardrailBindableResourcesOutcome>>();
    DescribeAIGWCustomGuardrailBindableResourcesAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWCustomGuardrailBindableResourcesRequest&,
        DescribeAIGWCustomGuardrailBindableResourcesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWCustomGuardrailCapabilitiesOutcome CngwClient::DescribeAIGWCustomGuardrailCapabilities(const DescribeAIGWCustomGuardrailCapabilitiesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWCustomGuardrailCapabilities");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWCustomGuardrailCapabilitiesResponse rsp = DescribeAIGWCustomGuardrailCapabilitiesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWCustomGuardrailCapabilitiesOutcome(rsp);
        else
            return DescribeAIGWCustomGuardrailCapabilitiesOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWCustomGuardrailCapabilitiesOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWCustomGuardrailCapabilitiesAsync(const DescribeAIGWCustomGuardrailCapabilitiesRequest& request, const DescribeAIGWCustomGuardrailCapabilitiesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWCustomGuardrailCapabilitiesRequest&;
    using Resp = DescribeAIGWCustomGuardrailCapabilitiesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWCustomGuardrailCapabilities", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWCustomGuardrailCapabilitiesOutcomeCallable CngwClient::DescribeAIGWCustomGuardrailCapabilitiesCallable(const DescribeAIGWCustomGuardrailCapabilitiesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWCustomGuardrailCapabilitiesOutcome>>();
    DescribeAIGWCustomGuardrailCapabilitiesAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWCustomGuardrailCapabilitiesRequest&,
        DescribeAIGWCustomGuardrailCapabilitiesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWCustomGuardrailHitsOutcome CngwClient::DescribeAIGWCustomGuardrailHits(const DescribeAIGWCustomGuardrailHitsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWCustomGuardrailHits");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWCustomGuardrailHitsResponse rsp = DescribeAIGWCustomGuardrailHitsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWCustomGuardrailHitsOutcome(rsp);
        else
            return DescribeAIGWCustomGuardrailHitsOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWCustomGuardrailHitsOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWCustomGuardrailHitsAsync(const DescribeAIGWCustomGuardrailHitsRequest& request, const DescribeAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWCustomGuardrailHitsRequest&;
    using Resp = DescribeAIGWCustomGuardrailHitsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWCustomGuardrailHits", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWCustomGuardrailHitsOutcomeCallable CngwClient::DescribeAIGWCustomGuardrailHitsCallable(const DescribeAIGWCustomGuardrailHitsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWCustomGuardrailHitsOutcome>>();
    DescribeAIGWCustomGuardrailHitsAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWCustomGuardrailHitsRequest&,
        DescribeAIGWCustomGuardrailHitsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWCustomGuardrailPolicyOutcome CngwClient::DescribeAIGWCustomGuardrailPolicy(const DescribeAIGWCustomGuardrailPolicyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWCustomGuardrailPolicy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWCustomGuardrailPolicyResponse rsp = DescribeAIGWCustomGuardrailPolicyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWCustomGuardrailPolicyOutcome(rsp);
        else
            return DescribeAIGWCustomGuardrailPolicyOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWCustomGuardrailPolicyOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWCustomGuardrailPolicyAsync(const DescribeAIGWCustomGuardrailPolicyRequest& request, const DescribeAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWCustomGuardrailPolicyRequest&;
    using Resp = DescribeAIGWCustomGuardrailPolicyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWCustomGuardrailPolicy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWCustomGuardrailPolicyOutcomeCallable CngwClient::DescribeAIGWCustomGuardrailPolicyCallable(const DescribeAIGWCustomGuardrailPolicyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWCustomGuardrailPolicyOutcome>>();
    DescribeAIGWCustomGuardrailPolicyAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWCustomGuardrailPolicyRequest&,
        DescribeAIGWCustomGuardrailPolicyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWCustomGuardrailPolicyListOutcome CngwClient::DescribeAIGWCustomGuardrailPolicyList(const DescribeAIGWCustomGuardrailPolicyListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWCustomGuardrailPolicyList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWCustomGuardrailPolicyListResponse rsp = DescribeAIGWCustomGuardrailPolicyListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWCustomGuardrailPolicyListOutcome(rsp);
        else
            return DescribeAIGWCustomGuardrailPolicyListOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWCustomGuardrailPolicyListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWCustomGuardrailPolicyListAsync(const DescribeAIGWCustomGuardrailPolicyListRequest& request, const DescribeAIGWCustomGuardrailPolicyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWCustomGuardrailPolicyListRequest&;
    using Resp = DescribeAIGWCustomGuardrailPolicyListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWCustomGuardrailPolicyList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWCustomGuardrailPolicyListOutcomeCallable CngwClient::DescribeAIGWCustomGuardrailPolicyListCallable(const DescribeAIGWCustomGuardrailPolicyListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWCustomGuardrailPolicyListOutcome>>();
    DescribeAIGWCustomGuardrailPolicyListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWCustomGuardrailPolicyListRequest&,
        DescribeAIGWCustomGuardrailPolicyListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWLLMModelAPIIPRestrictionOutcome CngwClient::DescribeAIGWLLMModelAPIIPRestriction(const DescribeAIGWLLMModelAPIIPRestrictionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWLLMModelAPIIPRestriction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWLLMModelAPIIPRestrictionResponse rsp = DescribeAIGWLLMModelAPIIPRestrictionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWLLMModelAPIIPRestrictionOutcome(rsp);
        else
            return DescribeAIGWLLMModelAPIIPRestrictionOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWLLMModelAPIIPRestrictionOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWLLMModelAPIIPRestrictionAsync(const DescribeAIGWLLMModelAPIIPRestrictionRequest& request, const DescribeAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWLLMModelAPIIPRestrictionRequest&;
    using Resp = DescribeAIGWLLMModelAPIIPRestrictionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWLLMModelAPIIPRestriction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWLLMModelAPIIPRestrictionOutcomeCallable CngwClient::DescribeAIGWLLMModelAPIIPRestrictionCallable(const DescribeAIGWLLMModelAPIIPRestrictionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWLLMModelAPIIPRestrictionOutcome>>();
    DescribeAIGWLLMModelAPIIPRestrictionAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWLLMModelAPIIPRestrictionRequest&,
        DescribeAIGWLLMModelAPIIPRestrictionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWLLMModelBillingCatalogsOutcome CngwClient::DescribeAIGWLLMModelBillingCatalogs(const DescribeAIGWLLMModelBillingCatalogsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWLLMModelBillingCatalogs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWLLMModelBillingCatalogsResponse rsp = DescribeAIGWLLMModelBillingCatalogsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWLLMModelBillingCatalogsOutcome(rsp);
        else
            return DescribeAIGWLLMModelBillingCatalogsOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWLLMModelBillingCatalogsOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWLLMModelBillingCatalogsAsync(const DescribeAIGWLLMModelBillingCatalogsRequest& request, const DescribeAIGWLLMModelBillingCatalogsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWLLMModelBillingCatalogsRequest&;
    using Resp = DescribeAIGWLLMModelBillingCatalogsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWLLMModelBillingCatalogs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWLLMModelBillingCatalogsOutcomeCallable CngwClient::DescribeAIGWLLMModelBillingCatalogsCallable(const DescribeAIGWLLMModelBillingCatalogsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWLLMModelBillingCatalogsOutcome>>();
    DescribeAIGWLLMModelBillingCatalogsAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWLLMModelBillingCatalogsRequest&,
        DescribeAIGWLLMModelBillingCatalogsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWMAGOutcome CngwClient::DescribeAIGWMAG(const DescribeAIGWMAGRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWMAG");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWMAGResponse rsp = DescribeAIGWMAGResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWMAGOutcome(rsp);
        else
            return DescribeAIGWMAGOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWMAGOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWMAGAsync(const DescribeAIGWMAGRequest& request, const DescribeAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWMAGRequest&;
    using Resp = DescribeAIGWMAGResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWMAG", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWMAGOutcomeCallable CngwClient::DescribeAIGWMAGCallable(const DescribeAIGWMAGRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWMAGOutcome>>();
    DescribeAIGWMAGAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWMAGRequest&,
        DescribeAIGWMAGOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeAIGWMAGListOutcome CngwClient::DescribeAIGWMAGList(const DescribeAIGWMAGListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeAIGWMAGList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeAIGWMAGListResponse rsp = DescribeAIGWMAGListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeAIGWMAGListOutcome(rsp);
        else
            return DescribeAIGWMAGListOutcome(o.GetError());
    }
    else
    {
        return DescribeAIGWMAGListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeAIGWMAGListAsync(const DescribeAIGWMAGListRequest& request, const DescribeAIGWMAGListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeAIGWMAGListRequest&;
    using Resp = DescribeAIGWMAGListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeAIGWMAGList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeAIGWMAGListOutcomeCallable CngwClient::DescribeAIGWMAGListCallable(const DescribeAIGWMAGListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeAIGWMAGListOutcome>>();
    DescribeAIGWMAGListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeAIGWMAGListRequest&,
        DescribeAIGWMAGListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCNGWServicesWithRoutesOutcome CngwClient::DescribeCNGWServicesWithRoutes(const DescribeCNGWServicesWithRoutesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCNGWServicesWithRoutes");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCNGWServicesWithRoutesResponse rsp = DescribeCNGWServicesWithRoutesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCNGWServicesWithRoutesOutcome(rsp);
        else
            return DescribeCNGWServicesWithRoutesOutcome(o.GetError());
    }
    else
    {
        return DescribeCNGWServicesWithRoutesOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCNGWServicesWithRoutesAsync(const DescribeCNGWServicesWithRoutesRequest& request, const DescribeCNGWServicesWithRoutesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCNGWServicesWithRoutesRequest&;
    using Resp = DescribeCNGWServicesWithRoutesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCNGWServicesWithRoutes", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCNGWServicesWithRoutesOutcomeCallable CngwClient::DescribeCNGWServicesWithRoutesCallable(const DescribeCNGWServicesWithRoutesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCNGWServicesWithRoutesOutcome>>();
    DescribeCNGWServicesWithRoutesAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCNGWServicesWithRoutesRequest&,
        DescribeCNGWServicesWithRoutesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayAIQuotaOutcome CngwClient::DescribeCloudNativeAPIGatewayAIQuota(const DescribeCloudNativeAPIGatewayAIQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayAIQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayAIQuotaResponse rsp = DescribeCloudNativeAPIGatewayAIQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayAIQuotaOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayAIQuotaOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayAIQuotaOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayAIQuotaAsync(const DescribeCloudNativeAPIGatewayAIQuotaRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayAIQuotaRequest&;
    using Resp = DescribeCloudNativeAPIGatewayAIQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayAIQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayAIQuotaOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayAIQuotaCallable(const DescribeCloudNativeAPIGatewayAIQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayAIQuotaOutcome>>();
    DescribeCloudNativeAPIGatewayAIQuotaAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayAIQuotaRequest&,
        DescribeCloudNativeAPIGatewayAIQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayAIQuotaListOutcome CngwClient::DescribeCloudNativeAPIGatewayAIQuotaList(const DescribeCloudNativeAPIGatewayAIQuotaListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayAIQuotaList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayAIQuotaListResponse rsp = DescribeCloudNativeAPIGatewayAIQuotaListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayAIQuotaListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayAIQuotaListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayAIQuotaListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayAIQuotaListAsync(const DescribeCloudNativeAPIGatewayAIQuotaListRequest& request, const DescribeCloudNativeAPIGatewayAIQuotaListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayAIQuotaListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayAIQuotaListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayAIQuotaList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayAIQuotaListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayAIQuotaListCallable(const DescribeCloudNativeAPIGatewayAIQuotaListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayAIQuotaListOutcome>>();
    DescribeCloudNativeAPIGatewayAIQuotaListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayAIQuotaListRequest&,
        DescribeCloudNativeAPIGatewayAIQuotaListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome CngwClient::DescribeCloudNativeAPIGatewayAIServiceSourceList(const DescribeCloudNativeAPIGatewayAIServiceSourceListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayAIServiceSourceList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayAIServiceSourceListResponse rsp = DescribeCloudNativeAPIGatewayAIServiceSourceListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayAIServiceSourceListAsync(const DescribeCloudNativeAPIGatewayAIServiceSourceListRequest& request, const DescribeCloudNativeAPIGatewayAIServiceSourceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayAIServiceSourceListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayAIServiceSourceListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayAIServiceSourceList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayAIServiceSourceListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayAIServiceSourceListCallable(const DescribeCloudNativeAPIGatewayAIServiceSourceListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome>>();
    DescribeCloudNativeAPIGatewayAIServiceSourceListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayAIServiceSourceListRequest&,
        DescribeCloudNativeAPIGatewayAIServiceSourceListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayConsumerOutcome CngwClient::DescribeCloudNativeAPIGatewayConsumer(const DescribeCloudNativeAPIGatewayConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayConsumerResponse rsp = DescribeCloudNativeAPIGatewayConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayConsumerOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayConsumerOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayConsumerOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayConsumerAsync(const DescribeCloudNativeAPIGatewayConsumerRequest& request, const DescribeCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayConsumerRequest&;
    using Resp = DescribeCloudNativeAPIGatewayConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayConsumerOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayConsumerCallable(const DescribeCloudNativeAPIGatewayConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayConsumerOutcome>>();
    DescribeCloudNativeAPIGatewayConsumerAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayConsumerRequest&,
        DescribeCloudNativeAPIGatewayConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayConsumerGroupOutcome CngwClient::DescribeCloudNativeAPIGatewayConsumerGroup(const DescribeCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayConsumerGroupResponse rsp = DescribeCloudNativeAPIGatewayConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayConsumerGroupOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayConsumerGroupOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayConsumerGroupAsync(const DescribeCloudNativeAPIGatewayConsumerGroupRequest& request, const DescribeCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayConsumerGroupRequest&;
    using Resp = DescribeCloudNativeAPIGatewayConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayConsumerGroupOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayConsumerGroupCallable(const DescribeCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayConsumerGroupOutcome>>();
    DescribeCloudNativeAPIGatewayConsumerGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayConsumerGroupRequest&,
        DescribeCloudNativeAPIGatewayConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayIPRestrictionOutcome CngwClient::DescribeCloudNativeAPIGatewayIPRestriction(const DescribeCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayIPRestriction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayIPRestrictionResponse rsp = DescribeCloudNativeAPIGatewayIPRestrictionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayIPRestrictionOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayIPRestrictionOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayIPRestrictionOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayIPRestrictionAsync(const DescribeCloudNativeAPIGatewayIPRestrictionRequest& request, const DescribeCloudNativeAPIGatewayIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayIPRestrictionRequest&;
    using Resp = DescribeCloudNativeAPIGatewayIPRestrictionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayIPRestriction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayIPRestrictionOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayIPRestrictionCallable(const DescribeCloudNativeAPIGatewayIPRestrictionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayIPRestrictionOutcome>>();
    DescribeCloudNativeAPIGatewayIPRestrictionAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayIPRestrictionRequest&,
        DescribeCloudNativeAPIGatewayIPRestrictionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMCache(const DescribeCloudNativeAPIGatewayLLMCacheRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMCache");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMCacheResponse rsp = DescribeCloudNativeAPIGatewayLLMCacheResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMCacheOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMCacheOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMCacheOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMCacheAsync(const DescribeCloudNativeAPIGatewayLLMCacheRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMCacheRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMCacheResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMCache", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMCacheCallable(const DescribeCloudNativeAPIGatewayLLMCacheRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMCacheOutcome>>();
    DescribeCloudNativeAPIGatewayLLMCacheAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMCacheRequest&,
        DescribeCloudNativeAPIGatewayLLMCacheOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheListOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMCacheList(const DescribeCloudNativeAPIGatewayLLMCacheListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMCacheList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMCacheListResponse rsp = DescribeCloudNativeAPIGatewayLLMCacheListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMCacheListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMCacheListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMCacheListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMCacheListAsync(const DescribeCloudNativeAPIGatewayLLMCacheListRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMCacheListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMCacheListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMCacheList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMCacheListCallable(const DescribeCloudNativeAPIGatewayLLMCacheListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMCacheListOutcome>>();
    DescribeCloudNativeAPIGatewayLLMCacheListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMCacheListRequest&,
        DescribeCloudNativeAPIGatewayLLMCacheListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOverview(const DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMCacheOverview");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse rsp = DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOverviewAsync(const DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest& request, const DescribeCloudNativeAPIGatewayLLMCacheOverviewAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMCacheOverviewResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMCacheOverview", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMCacheOverviewCallable(const DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome>>();
    DescribeCloudNativeAPIGatewayLLMCacheOverviewAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMCacheOverviewRequest&,
        DescribeCloudNativeAPIGatewayLLMCacheOverviewOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPI(const DescribeCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMModelAPI");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMModelAPIResponse rsp = DescribeCloudNativeAPIGatewayLLMModelAPIResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMModelAPIOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMModelAPIOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMModelAPIOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIAsync(const DescribeCloudNativeAPIGatewayLLMModelAPIRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMModelAPIRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMModelAPIResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMModelAPI", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPICallable(const DescribeCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMModelAPIOutcome>>();
    DescribeCloudNativeAPIGatewayLLMModelAPIAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMModelAPIRequest&,
        DescribeCloudNativeAPIGatewayLLMModelAPIOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIs(const DescribeCloudNativeAPIGatewayLLMModelAPIsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMModelAPIs");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMModelAPIsResponse rsp = DescribeCloudNativeAPIGatewayLLMModelAPIsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIsAsync(const DescribeCloudNativeAPIGatewayLLMModelAPIsRequest& request, const DescribeCloudNativeAPIGatewayLLMModelAPIsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMModelAPIsRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMModelAPIsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMModelAPIs", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIsOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMModelAPIsCallable(const DescribeCloudNativeAPIGatewayLLMModelAPIsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome>>();
    DescribeCloudNativeAPIGatewayLLMModelAPIsAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMModelAPIsRequest&,
        DescribeCloudNativeAPIGatewayLLMModelAPIsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMModelPriceList(const DescribeCloudNativeAPIGatewayLLMModelPriceListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMModelPriceList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMModelPriceListResponse rsp = DescribeCloudNativeAPIGatewayLLMModelPriceListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMModelPriceListAsync(const DescribeCloudNativeAPIGatewayLLMModelPriceListRequest& request, const DescribeCloudNativeAPIGatewayLLMModelPriceListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMModelPriceListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMModelPriceListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMModelPriceList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelPriceListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMModelPriceListCallable(const DescribeCloudNativeAPIGatewayLLMModelPriceListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome>>();
    DescribeCloudNativeAPIGatewayLLMModelPriceListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMModelPriceListRequest&,
        DescribeCloudNativeAPIGatewayLLMModelPriceListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelServiceOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMModelService(const DescribeCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMModelServiceResponse rsp = DescribeCloudNativeAPIGatewayLLMModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMModelServiceOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMModelServiceOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMModelServiceOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMModelServiceAsync(const DescribeCloudNativeAPIGatewayLLMModelServiceRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMModelServiceRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMModelServiceCallable(const DescribeCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMModelServiceOutcome>>();
    DescribeCloudNativeAPIGatewayLLMModelServiceAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMModelServiceRequest&,
        DescribeCloudNativeAPIGatewayLLMModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelServicesOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMModelServices(const DescribeCloudNativeAPIGatewayLLMModelServicesRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMModelServices");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMModelServicesResponse rsp = DescribeCloudNativeAPIGatewayLLMModelServicesResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMModelServicesOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMModelServicesOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMModelServicesOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMModelServicesAsync(const DescribeCloudNativeAPIGatewayLLMModelServicesRequest& request, const DescribeCloudNativeAPIGatewayLLMModelServicesAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMModelServicesRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMModelServicesResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMModelServices", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMModelServicesOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMModelServicesCallable(const DescribeCloudNativeAPIGatewayLLMModelServicesRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMModelServicesOutcome>>();
    DescribeCloudNativeAPIGatewayLLMModelServicesAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMModelServicesRequest&,
        DescribeCloudNativeAPIGatewayLLMModelServicesOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageList(const DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMTokenUsageList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse rsp = DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageListAsync(const DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMTokenUsageListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMTokenUsageList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageListCallable(const DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome>>();
    DescribeCloudNativeAPIGatewayLLMTokenUsageListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMTokenUsageListRequest&,
        DescribeCloudNativeAPIGatewayLLMTokenUsageListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageStatistics(const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayLLMTokenUsageStatistics");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse rsp = DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsync(const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest& request, const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest&;
    using Resp = DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayLLMTokenUsageStatistics", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsCallable(const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome>>();
    DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsRequest&,
        DescribeCloudNativeAPIGatewayLLMTokenUsageStatisticsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPRouteListOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPRouteList(const DescribeCloudNativeAPIGatewayMCPRouteListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPRouteList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPRouteListResponse rsp = DescribeCloudNativeAPIGatewayMCPRouteListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPRouteListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPRouteListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPRouteListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPRouteListAsync(const DescribeCloudNativeAPIGatewayMCPRouteListRequest& request, const DescribeCloudNativeAPIGatewayMCPRouteListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPRouteListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPRouteListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPRouteList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPRouteListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPRouteListCallable(const DescribeCloudNativeAPIGatewayMCPRouteListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPRouteListOutcome>>();
    DescribeCloudNativeAPIGatewayMCPRouteListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPRouteListRequest&,
        DescribeCloudNativeAPIGatewayMCPRouteListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPServer(const DescribeCloudNativeAPIGatewayMCPServerRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPServer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPServerResponse rsp = DescribeCloudNativeAPIGatewayMCPServerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPServerOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPServerOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPServerOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPServerAsync(const DescribeCloudNativeAPIGatewayMCPServerRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPServerRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPServerResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPServer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPServerCallable(const DescribeCloudNativeAPIGatewayMCPServerRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPServerOutcome>>();
    DescribeCloudNativeAPIGatewayMCPServerAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPServerRequest&,
        DescribeCloudNativeAPIGatewayMCPServerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerACLOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPServerACL(const DescribeCloudNativeAPIGatewayMCPServerACLRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPServerACL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPServerACLResponse rsp = DescribeCloudNativeAPIGatewayMCPServerACLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPServerACLOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPServerACLOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPServerACLOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPServerACLAsync(const DescribeCloudNativeAPIGatewayMCPServerACLRequest& request, const DescribeCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPServerACLRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPServerACLResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPServerACL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerACLOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPServerACLCallable(const DescribeCloudNativeAPIGatewayMCPServerACLRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPServerACLOutcome>>();
    DescribeCloudNativeAPIGatewayMCPServerACLAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPServerACLRequest&,
        DescribeCloudNativeAPIGatewayMCPServerACLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerAuthOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPServerAuth(const DescribeCloudNativeAPIGatewayMCPServerAuthRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPServerAuth");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPServerAuthResponse rsp = DescribeCloudNativeAPIGatewayMCPServerAuthResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPServerAuthOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPServerAuthOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPServerAuthOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPServerAuthAsync(const DescribeCloudNativeAPIGatewayMCPServerAuthRequest& request, const DescribeCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPServerAuthRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPServerAuthResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPServerAuth", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerAuthOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPServerAuthCallable(const DescribeCloudNativeAPIGatewayMCPServerAuthRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPServerAuthOutcome>>();
    DescribeCloudNativeAPIGatewayMCPServerAuthAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPServerAuthRequest&,
        DescribeCloudNativeAPIGatewayMCPServerAuthOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerListOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPServerList(const DescribeCloudNativeAPIGatewayMCPServerListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPServerList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPServerListResponse rsp = DescribeCloudNativeAPIGatewayMCPServerListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPServerListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPServerListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPServerListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPServerListAsync(const DescribeCloudNativeAPIGatewayMCPServerListRequest& request, const DescribeCloudNativeAPIGatewayMCPServerListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPServerListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPServerListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPServerList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPServerListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPServerListCallable(const DescribeCloudNativeAPIGatewayMCPServerListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPServerListOutcome>>();
    DescribeCloudNativeAPIGatewayMCPServerListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPServerListRequest&,
        DescribeCloudNativeAPIGatewayMCPServerListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPTool(const DescribeCloudNativeAPIGatewayMCPToolRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPTool");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolResponse rsp = DescribeCloudNativeAPIGatewayMCPToolResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolAsync(const DescribeCloudNativeAPIGatewayMCPToolRequest& request, const DescribeCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPTool", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolCallable(const DescribeCloudNativeAPIGatewayMCPToolRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolRequest&,
        DescribeCloudNativeAPIGatewayMCPToolOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolACLListOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolACLList(const DescribeCloudNativeAPIGatewayMCPToolACLListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolACLList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolACLListResponse rsp = DescribeCloudNativeAPIGatewayMCPToolACLListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolACLListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolACLListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolACLListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolACLListAsync(const DescribeCloudNativeAPIGatewayMCPToolACLListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolACLListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolACLListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolACLListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolACLList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolACLListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolACLListCallable(const DescribeCloudNativeAPIGatewayMCPToolACLListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolACLListOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolACLListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolACLListRequest&,
        DescribeCloudNativeAPIGatewayMCPToolACLListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolImportTask(const DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolImportTask");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse rsp = DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolImportTaskAsync(const DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest& request, const DescribeCloudNativeAPIGatewayMCPToolImportTaskAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolImportTaskResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolImportTask", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolImportTaskCallable(const DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolImportTaskAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolImportTaskRequest&,
        DescribeCloudNativeAPIGatewayMCPToolImportTaskOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolListOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolList(const DescribeCloudNativeAPIGatewayMCPToolListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolListResponse rsp = DescribeCloudNativeAPIGatewayMCPToolListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolListAsync(const DescribeCloudNativeAPIGatewayMCPToolListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolListCallable(const DescribeCloudNativeAPIGatewayMCPToolListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolListOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolListRequest&,
        DescribeCloudNativeAPIGatewayMCPToolListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersion(const DescribeCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolVersionResponse rsp = DescribeCloudNativeAPIGatewayMCPToolVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolVersionOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolVersionOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolVersionOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionAsync(const DescribeCloudNativeAPIGatewayMCPToolVersionRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolVersionRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolVersionResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionCallable(const DescribeCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolVersionOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolVersionAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolVersionRequest&,
        DescribeCloudNativeAPIGatewayMCPToolVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionList(const DescribeCloudNativeAPIGatewayMCPToolVersionListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolVersionList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolVersionListResponse rsp = DescribeCloudNativeAPIGatewayMCPToolVersionListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionListAsync(const DescribeCloudNativeAPIGatewayMCPToolVersionListRequest& request, const DescribeCloudNativeAPIGatewayMCPToolVersionListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolVersionListRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolVersionListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolVersionList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolVersionListCallable(const DescribeCloudNativeAPIGatewayMCPToolVersionListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolVersionListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolVersionListRequest&,
        DescribeCloudNativeAPIGatewayMCPToolVersionListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome CngwClient::DescribeCloudNativeAPIGatewayMCPToolsFromFile(const DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewayMCPToolsFromFile");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse rsp = DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewayMCPToolsFromFileAsync(const DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest& request, const DescribeCloudNativeAPIGatewayMCPToolsFromFileAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest&;
    using Resp = DescribeCloudNativeAPIGatewayMCPToolsFromFileResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewayMCPToolsFromFile", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewayMCPToolsFromFileCallable(const DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome>>();
    DescribeCloudNativeAPIGatewayMCPToolsFromFileAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewayMCPToolsFromFileRequest&,
        DescribeCloudNativeAPIGatewayMCPToolsFromFileOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyOutcome CngwClient::DescribeCloudNativeAPIGatewaySecretKey(const DescribeCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewaySecretKeyResponse rsp = DescribeCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewaySecretKeyAsync(const DescribeCloudNativeAPIGatewaySecretKeyRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = DescribeCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewaySecretKeyCallable(const DescribeCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewaySecretKeyOutcome>>();
    DescribeCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewaySecretKeyRequest&,
        DescribeCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyListOutcome CngwClient::DescribeCloudNativeAPIGatewaySecretKeyList(const DescribeCloudNativeAPIGatewaySecretKeyListRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewaySecretKeyList");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewaySecretKeyListResponse rsp = DescribeCloudNativeAPIGatewaySecretKeyListResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewaySecretKeyListOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewaySecretKeyListOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewaySecretKeyListOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewaySecretKeyListAsync(const DescribeCloudNativeAPIGatewaySecretKeyListRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyListAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewaySecretKeyListRequest&;
    using Resp = DescribeCloudNativeAPIGatewaySecretKeyListResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewaySecretKeyList", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyListOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewaySecretKeyListCallable(const DescribeCloudNativeAPIGatewaySecretKeyListRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewaySecretKeyListOutcome>>();
    DescribeCloudNativeAPIGatewaySecretKeyListAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewaySecretKeyListRequest&,
        DescribeCloudNativeAPIGatewaySecretKeyListOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyValueOutcome CngwClient::DescribeCloudNativeAPIGatewaySecretKeyValue(const DescribeCloudNativeAPIGatewaySecretKeyValueRequest &request)
{
    auto outcome = MakeRequest(request, "DescribeCloudNativeAPIGatewaySecretKeyValue");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        DescribeCloudNativeAPIGatewaySecretKeyValueResponse rsp = DescribeCloudNativeAPIGatewaySecretKeyValueResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return DescribeCloudNativeAPIGatewaySecretKeyValueOutcome(rsp);
        else
            return DescribeCloudNativeAPIGatewaySecretKeyValueOutcome(o.GetError());
    }
    else
    {
        return DescribeCloudNativeAPIGatewaySecretKeyValueOutcome(outcome.GetError());
    }
}

void CngwClient::DescribeCloudNativeAPIGatewaySecretKeyValueAsync(const DescribeCloudNativeAPIGatewaySecretKeyValueRequest& request, const DescribeCloudNativeAPIGatewaySecretKeyValueAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const DescribeCloudNativeAPIGatewaySecretKeyValueRequest&;
    using Resp = DescribeCloudNativeAPIGatewaySecretKeyValueResponse;

    DoRequestAsync<Req, Resp>(
        "DescribeCloudNativeAPIGatewaySecretKeyValue", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::DescribeCloudNativeAPIGatewaySecretKeyValueOutcomeCallable CngwClient::DescribeCloudNativeAPIGatewaySecretKeyValueCallable(const DescribeCloudNativeAPIGatewaySecretKeyValueRequest &request)
{
    const auto prom = std::make_shared<std::promise<DescribeCloudNativeAPIGatewaySecretKeyValueOutcome>>();
    DescribeCloudNativeAPIGatewaySecretKeyValueAsync(
    request,
    [prom](
        const CngwClient*,
        const DescribeCloudNativeAPIGatewaySecretKeyValueRequest&,
        DescribeCloudNativeAPIGatewaySecretKeyValueOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ExportAIGWCustomGuardrailHitsOutcome CngwClient::ExportAIGWCustomGuardrailHits(const ExportAIGWCustomGuardrailHitsRequest &request)
{
    auto outcome = MakeRequest(request, "ExportAIGWCustomGuardrailHits");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ExportAIGWCustomGuardrailHitsResponse rsp = ExportAIGWCustomGuardrailHitsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ExportAIGWCustomGuardrailHitsOutcome(rsp);
        else
            return ExportAIGWCustomGuardrailHitsOutcome(o.GetError());
    }
    else
    {
        return ExportAIGWCustomGuardrailHitsOutcome(outcome.GetError());
    }
}

void CngwClient::ExportAIGWCustomGuardrailHitsAsync(const ExportAIGWCustomGuardrailHitsRequest& request, const ExportAIGWCustomGuardrailHitsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ExportAIGWCustomGuardrailHitsRequest&;
    using Resp = ExportAIGWCustomGuardrailHitsResponse;

    DoRequestAsync<Req, Resp>(
        "ExportAIGWCustomGuardrailHits", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ExportAIGWCustomGuardrailHitsOutcomeCallable CngwClient::ExportAIGWCustomGuardrailHitsCallable(const ExportAIGWCustomGuardrailHitsRequest &request)
{
    const auto prom = std::make_shared<std::promise<ExportAIGWCustomGuardrailHitsOutcome>>();
    ExportAIGWCustomGuardrailHitsAsync(
    request,
    [prom](
        const CngwClient*,
        const ExportAIGWCustomGuardrailHitsRequest&,
        ExportAIGWCustomGuardrailHitsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyAIGWCustomGuardrailPolicyOutcome CngwClient::ModifyAIGWCustomGuardrailPolicy(const ModifyAIGWCustomGuardrailPolicyRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIGWCustomGuardrailPolicy");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIGWCustomGuardrailPolicyResponse rsp = ModifyAIGWCustomGuardrailPolicyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIGWCustomGuardrailPolicyOutcome(rsp);
        else
            return ModifyAIGWCustomGuardrailPolicyOutcome(o.GetError());
    }
    else
    {
        return ModifyAIGWCustomGuardrailPolicyOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyAIGWCustomGuardrailPolicyAsync(const ModifyAIGWCustomGuardrailPolicyRequest& request, const ModifyAIGWCustomGuardrailPolicyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIGWCustomGuardrailPolicyRequest&;
    using Resp = ModifyAIGWCustomGuardrailPolicyResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIGWCustomGuardrailPolicy", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyAIGWCustomGuardrailPolicyOutcomeCallable CngwClient::ModifyAIGWCustomGuardrailPolicyCallable(const ModifyAIGWCustomGuardrailPolicyRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIGWCustomGuardrailPolicyOutcome>>();
    ModifyAIGWCustomGuardrailPolicyAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyAIGWCustomGuardrailPolicyRequest&,
        ModifyAIGWCustomGuardrailPolicyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyAIGWLLMModelAPIIPRestrictionOutcome CngwClient::ModifyAIGWLLMModelAPIIPRestriction(const ModifyAIGWLLMModelAPIIPRestrictionRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIGWLLMModelAPIIPRestriction");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIGWLLMModelAPIIPRestrictionResponse rsp = ModifyAIGWLLMModelAPIIPRestrictionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIGWLLMModelAPIIPRestrictionOutcome(rsp);
        else
            return ModifyAIGWLLMModelAPIIPRestrictionOutcome(o.GetError());
    }
    else
    {
        return ModifyAIGWLLMModelAPIIPRestrictionOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyAIGWLLMModelAPIIPRestrictionAsync(const ModifyAIGWLLMModelAPIIPRestrictionRequest& request, const ModifyAIGWLLMModelAPIIPRestrictionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIGWLLMModelAPIIPRestrictionRequest&;
    using Resp = ModifyAIGWLLMModelAPIIPRestrictionResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIGWLLMModelAPIIPRestriction", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyAIGWLLMModelAPIIPRestrictionOutcomeCallable CngwClient::ModifyAIGWLLMModelAPIIPRestrictionCallable(const ModifyAIGWLLMModelAPIIPRestrictionRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIGWLLMModelAPIIPRestrictionOutcome>>();
    ModifyAIGWLLMModelAPIIPRestrictionAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyAIGWLLMModelAPIIPRestrictionRequest&,
        ModifyAIGWLLMModelAPIIPRestrictionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyAIGWMAGOutcome CngwClient::ModifyAIGWMAG(const ModifyAIGWMAGRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyAIGWMAG");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyAIGWMAGResponse rsp = ModifyAIGWMAGResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyAIGWMAGOutcome(rsp);
        else
            return ModifyAIGWMAGOutcome(o.GetError());
    }
    else
    {
        return ModifyAIGWMAGOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyAIGWMAGAsync(const ModifyAIGWMAGRequest& request, const ModifyAIGWMAGAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyAIGWMAGRequest&;
    using Resp = ModifyAIGWMAGResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyAIGWMAG", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyAIGWMAGOutcomeCallable CngwClient::ModifyAIGWMAGCallable(const ModifyAIGWMAGRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyAIGWMAGOutcome>>();
    ModifyAIGWMAGAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyAIGWMAGRequest&,
        ModifyAIGWMAGOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayAIQuotaOutcome CngwClient::ModifyCloudNativeAPIGatewayAIQuota(const ModifyCloudNativeAPIGatewayAIQuotaRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayAIQuota");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayAIQuotaResponse rsp = ModifyCloudNativeAPIGatewayAIQuotaResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayAIQuotaOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayAIQuotaOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayAIQuotaOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayAIQuotaAsync(const ModifyCloudNativeAPIGatewayAIQuotaRequest& request, const ModifyCloudNativeAPIGatewayAIQuotaAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayAIQuotaRequest&;
    using Resp = ModifyCloudNativeAPIGatewayAIQuotaResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayAIQuota", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayAIQuotaOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayAIQuotaCallable(const ModifyCloudNativeAPIGatewayAIQuotaRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayAIQuotaOutcome>>();
    ModifyCloudNativeAPIGatewayAIQuotaAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayAIQuotaRequest&,
        ModifyCloudNativeAPIGatewayAIQuotaOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayAIServiceSourceOutcome CngwClient::ModifyCloudNativeAPIGatewayAIServiceSource(const ModifyCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayAIServiceSource");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayAIServiceSourceResponse rsp = ModifyCloudNativeAPIGatewayAIServiceSourceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayAIServiceSourceOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayAIServiceSourceOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayAIServiceSourceOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayAIServiceSourceAsync(const ModifyCloudNativeAPIGatewayAIServiceSourceRequest& request, const ModifyCloudNativeAPIGatewayAIServiceSourceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayAIServiceSourceRequest&;
    using Resp = ModifyCloudNativeAPIGatewayAIServiceSourceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayAIServiceSource", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayAIServiceSourceOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayAIServiceSourceCallable(const ModifyCloudNativeAPIGatewayAIServiceSourceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayAIServiceSourceOutcome>>();
    ModifyCloudNativeAPIGatewayAIServiceSourceAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayAIServiceSourceRequest&,
        ModifyCloudNativeAPIGatewayAIServiceSourceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayConsumerOutcome CngwClient::ModifyCloudNativeAPIGatewayConsumer(const ModifyCloudNativeAPIGatewayConsumerRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayConsumer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayConsumerResponse rsp = ModifyCloudNativeAPIGatewayConsumerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayConsumerOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayConsumerOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayConsumerOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayConsumerAsync(const ModifyCloudNativeAPIGatewayConsumerRequest& request, const ModifyCloudNativeAPIGatewayConsumerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayConsumerRequest&;
    using Resp = ModifyCloudNativeAPIGatewayConsumerResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayConsumer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayConsumerOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayConsumerCallable(const ModifyCloudNativeAPIGatewayConsumerRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayConsumerOutcome>>();
    ModifyCloudNativeAPIGatewayConsumerAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayConsumerRequest&,
        ModifyCloudNativeAPIGatewayConsumerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayConsumerGroupOutcome CngwClient::ModifyCloudNativeAPIGatewayConsumerGroup(const ModifyCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayConsumerGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayConsumerGroupResponse rsp = ModifyCloudNativeAPIGatewayConsumerGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayConsumerGroupOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayConsumerGroupOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayConsumerGroupOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayConsumerGroupAsync(const ModifyCloudNativeAPIGatewayConsumerGroupRequest& request, const ModifyCloudNativeAPIGatewayConsumerGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayConsumerGroupRequest&;
    using Resp = ModifyCloudNativeAPIGatewayConsumerGroupResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayConsumerGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayConsumerGroupOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayConsumerGroupCallable(const ModifyCloudNativeAPIGatewayConsumerGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayConsumerGroupOutcome>>();
    ModifyCloudNativeAPIGatewayConsumerGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayConsumerGroupRequest&,
        ModifyCloudNativeAPIGatewayConsumerGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelAPIOutcome CngwClient::ModifyCloudNativeAPIGatewayLLMModelAPI(const ModifyCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayLLMModelAPI");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayLLMModelAPIResponse rsp = ModifyCloudNativeAPIGatewayLLMModelAPIResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayLLMModelAPIOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayLLMModelAPIOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayLLMModelAPIOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayLLMModelAPIAsync(const ModifyCloudNativeAPIGatewayLLMModelAPIRequest& request, const ModifyCloudNativeAPIGatewayLLMModelAPIAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayLLMModelAPIRequest&;
    using Resp = ModifyCloudNativeAPIGatewayLLMModelAPIResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayLLMModelAPI", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelAPIOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayLLMModelAPICallable(const ModifyCloudNativeAPIGatewayLLMModelAPIRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayLLMModelAPIOutcome>>();
    ModifyCloudNativeAPIGatewayLLMModelAPIAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayLLMModelAPIRequest&,
        ModifyCloudNativeAPIGatewayLLMModelAPIOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelPriceOutcome CngwClient::ModifyCloudNativeAPIGatewayLLMModelPrice(const ModifyCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayLLMModelPrice");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayLLMModelPriceResponse rsp = ModifyCloudNativeAPIGatewayLLMModelPriceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayLLMModelPriceOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayLLMModelPriceOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayLLMModelPriceOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayLLMModelPriceAsync(const ModifyCloudNativeAPIGatewayLLMModelPriceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelPriceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayLLMModelPriceRequest&;
    using Resp = ModifyCloudNativeAPIGatewayLLMModelPriceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayLLMModelPrice", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelPriceOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayLLMModelPriceCallable(const ModifyCloudNativeAPIGatewayLLMModelPriceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayLLMModelPriceOutcome>>();
    ModifyCloudNativeAPIGatewayLLMModelPriceAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayLLMModelPriceRequest&,
        ModifyCloudNativeAPIGatewayLLMModelPriceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelServiceOutcome CngwClient::ModifyCloudNativeAPIGatewayLLMModelService(const ModifyCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayLLMModelService");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayLLMModelServiceResponse rsp = ModifyCloudNativeAPIGatewayLLMModelServiceResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayLLMModelServiceOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayLLMModelServiceAsync(const ModifyCloudNativeAPIGatewayLLMModelServiceRequest& request, const ModifyCloudNativeAPIGatewayLLMModelServiceAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayLLMModelServiceRequest&;
    using Resp = ModifyCloudNativeAPIGatewayLLMModelServiceResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayLLMModelService", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayLLMModelServiceOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayLLMModelServiceCallable(const ModifyCloudNativeAPIGatewayLLMModelServiceRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayLLMModelServiceOutcome>>();
    ModifyCloudNativeAPIGatewayLLMModelServiceAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayLLMModelServiceRequest&,
        ModifyCloudNativeAPIGatewayLLMModelServiceOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPRouteOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPRoute(const ModifyCloudNativeAPIGatewayMCPRouteRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPRoute");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPRouteResponse rsp = ModifyCloudNativeAPIGatewayMCPRouteResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPRouteOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPRouteOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPRouteOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPRouteAsync(const ModifyCloudNativeAPIGatewayMCPRouteRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPRouteRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPRouteResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPRoute", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPRouteOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPRouteCallable(const ModifyCloudNativeAPIGatewayMCPRouteRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPRouteOutcome>>();
    ModifyCloudNativeAPIGatewayMCPRouteAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPRouteRequest&,
        ModifyCloudNativeAPIGatewayMCPRouteOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPRouteStatus(const ModifyCloudNativeAPIGatewayMCPRouteStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPRouteStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPRouteStatusResponse rsp = ModifyCloudNativeAPIGatewayMCPRouteStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPRouteStatusAsync(const ModifyCloudNativeAPIGatewayMCPRouteStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPRouteStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPRouteStatusRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPRouteStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPRouteStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPRouteStatusOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPRouteStatusCallable(const ModifyCloudNativeAPIGatewayMCPRouteStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome>>();
    ModifyCloudNativeAPIGatewayMCPRouteStatusAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPRouteStatusRequest&,
        ModifyCloudNativeAPIGatewayMCPRouteStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPServer(const ModifyCloudNativeAPIGatewayMCPServerRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPServer");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPServerResponse rsp = ModifyCloudNativeAPIGatewayMCPServerResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPServerOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPServerOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPServerOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPServerAsync(const ModifyCloudNativeAPIGatewayMCPServerRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPServerRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPServerResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPServer", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPServerCallable(const ModifyCloudNativeAPIGatewayMCPServerRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPServerOutcome>>();
    ModifyCloudNativeAPIGatewayMCPServerAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPServerRequest&,
        ModifyCloudNativeAPIGatewayMCPServerOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerACLOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPServerACL(const ModifyCloudNativeAPIGatewayMCPServerACLRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPServerACL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPServerACLResponse rsp = ModifyCloudNativeAPIGatewayMCPServerACLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPServerACLOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPServerACLOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPServerACLOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPServerACLAsync(const ModifyCloudNativeAPIGatewayMCPServerACLRequest& request, const ModifyCloudNativeAPIGatewayMCPServerACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPServerACLRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPServerACLResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPServerACL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerACLOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPServerACLCallable(const ModifyCloudNativeAPIGatewayMCPServerACLRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPServerACLOutcome>>();
    ModifyCloudNativeAPIGatewayMCPServerACLAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPServerACLRequest&,
        ModifyCloudNativeAPIGatewayMCPServerACLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerAuthOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPServerAuth(const ModifyCloudNativeAPIGatewayMCPServerAuthRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPServerAuth");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPServerAuthResponse rsp = ModifyCloudNativeAPIGatewayMCPServerAuthResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPServerAuthOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPServerAuthOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPServerAuthOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPServerAuthAsync(const ModifyCloudNativeAPIGatewayMCPServerAuthRequest& request, const ModifyCloudNativeAPIGatewayMCPServerAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPServerAuthRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPServerAuthResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPServerAuth", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerAuthOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPServerAuthCallable(const ModifyCloudNativeAPIGatewayMCPServerAuthRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPServerAuthOutcome>>();
    ModifyCloudNativeAPIGatewayMCPServerAuthAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPServerAuthRequest&,
        ModifyCloudNativeAPIGatewayMCPServerAuthOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerStatusOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPServerStatus(const ModifyCloudNativeAPIGatewayMCPServerStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPServerStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPServerStatusResponse rsp = ModifyCloudNativeAPIGatewayMCPServerStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPServerStatusOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPServerStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPServerStatusOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPServerStatusAsync(const ModifyCloudNativeAPIGatewayMCPServerStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPServerStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPServerStatusRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPServerStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPServerStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPServerStatusOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPServerStatusCallable(const ModifyCloudNativeAPIGatewayMCPServerStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPServerStatusOutcome>>();
    ModifyCloudNativeAPIGatewayMCPServerStatusAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPServerStatusRequest&,
        ModifyCloudNativeAPIGatewayMCPServerStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPTool(const ModifyCloudNativeAPIGatewayMCPToolRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPTool");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPToolResponse rsp = ModifyCloudNativeAPIGatewayMCPToolResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPToolOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPToolOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPToolOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPToolAsync(const ModifyCloudNativeAPIGatewayMCPToolRequest& request, const ModifyCloudNativeAPIGatewayMCPToolAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPToolRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPToolResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPTool", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPToolCallable(const ModifyCloudNativeAPIGatewayMCPToolRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPToolOutcome>>();
    ModifyCloudNativeAPIGatewayMCPToolAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPToolRequest&,
        ModifyCloudNativeAPIGatewayMCPToolOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolACLOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPToolACL(const ModifyCloudNativeAPIGatewayMCPToolACLRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPToolACL");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPToolACLResponse rsp = ModifyCloudNativeAPIGatewayMCPToolACLResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPToolACLOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPToolACLOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPToolACLOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPToolACLAsync(const ModifyCloudNativeAPIGatewayMCPToolACLRequest& request, const ModifyCloudNativeAPIGatewayMCPToolACLAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPToolACLRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPToolACLResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPToolACL", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolACLOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPToolACLCallable(const ModifyCloudNativeAPIGatewayMCPToolACLRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPToolACLOutcome>>();
    ModifyCloudNativeAPIGatewayMCPToolACLAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPToolACLRequest&,
        ModifyCloudNativeAPIGatewayMCPToolACLOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolStatusOutcome CngwClient::ModifyCloudNativeAPIGatewayMCPToolStatus(const ModifyCloudNativeAPIGatewayMCPToolStatusRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewayMCPToolStatus");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewayMCPToolStatusResponse rsp = ModifyCloudNativeAPIGatewayMCPToolStatusResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewayMCPToolStatusOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewayMCPToolStatusOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewayMCPToolStatusOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewayMCPToolStatusAsync(const ModifyCloudNativeAPIGatewayMCPToolStatusRequest& request, const ModifyCloudNativeAPIGatewayMCPToolStatusAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewayMCPToolStatusRequest&;
    using Resp = ModifyCloudNativeAPIGatewayMCPToolStatusResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewayMCPToolStatus", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewayMCPToolStatusOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewayMCPToolStatusCallable(const ModifyCloudNativeAPIGatewayMCPToolStatusRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewayMCPToolStatusOutcome>>();
    ModifyCloudNativeAPIGatewayMCPToolStatusAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewayMCPToolStatusRequest&,
        ModifyCloudNativeAPIGatewayMCPToolStatusOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::ModifyCloudNativeAPIGatewaySecretKeyOutcome CngwClient::ModifyCloudNativeAPIGatewaySecretKey(const ModifyCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "ModifyCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        ModifyCloudNativeAPIGatewaySecretKeyResponse rsp = ModifyCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return ModifyCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return ModifyCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return ModifyCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::ModifyCloudNativeAPIGatewaySecretKeyAsync(const ModifyCloudNativeAPIGatewaySecretKeyRequest& request, const ModifyCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const ModifyCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = ModifyCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "ModifyCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::ModifyCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::ModifyCloudNativeAPIGatewaySecretKeyCallable(const ModifyCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<ModifyCloudNativeAPIGatewaySecretKeyOutcome>>();
    ModifyCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const ModifyCloudNativeAPIGatewaySecretKeyRequest&,
        ModifyCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome CngwClient::RemoveCloudNativeAPIGatewayConsumerGroupAuth(const RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveCloudNativeAPIGatewayConsumerGroupAuth");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse rsp = RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome(rsp);
        else
            return RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome(o.GetError());
    }
    else
    {
        return RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome(outcome.GetError());
    }
}

void CngwClient::RemoveCloudNativeAPIGatewayConsumerGroupAuthAsync(const RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest& request, const RemoveCloudNativeAPIGatewayConsumerGroupAuthAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest&;
    using Resp = RemoveCloudNativeAPIGatewayConsumerGroupAuthResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveCloudNativeAPIGatewayConsumerGroupAuth", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcomeCallable CngwClient::RemoveCloudNativeAPIGatewayConsumerGroupAuthCallable(const RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome>>();
    RemoveCloudNativeAPIGatewayConsumerGroupAuthAsync(
    request,
    [prom](
        const CngwClient*,
        const RemoveCloudNativeAPIGatewayConsumerGroupAuthRequest&,
        RemoveCloudNativeAPIGatewayConsumerGroupAuthOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::RemoveCloudNativeAPIGatewayConsumerInGroupOutcome CngwClient::RemoveCloudNativeAPIGatewayConsumerInGroup(const RemoveCloudNativeAPIGatewayConsumerInGroupRequest &request)
{
    auto outcome = MakeRequest(request, "RemoveCloudNativeAPIGatewayConsumerInGroup");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RemoveCloudNativeAPIGatewayConsumerInGroupResponse rsp = RemoveCloudNativeAPIGatewayConsumerInGroupResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RemoveCloudNativeAPIGatewayConsumerInGroupOutcome(rsp);
        else
            return RemoveCloudNativeAPIGatewayConsumerInGroupOutcome(o.GetError());
    }
    else
    {
        return RemoveCloudNativeAPIGatewayConsumerInGroupOutcome(outcome.GetError());
    }
}

void CngwClient::RemoveCloudNativeAPIGatewayConsumerInGroupAsync(const RemoveCloudNativeAPIGatewayConsumerInGroupRequest& request, const RemoveCloudNativeAPIGatewayConsumerInGroupAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RemoveCloudNativeAPIGatewayConsumerInGroupRequest&;
    using Resp = RemoveCloudNativeAPIGatewayConsumerInGroupResponse;

    DoRequestAsync<Req, Resp>(
        "RemoveCloudNativeAPIGatewayConsumerInGroup", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::RemoveCloudNativeAPIGatewayConsumerInGroupOutcomeCallable CngwClient::RemoveCloudNativeAPIGatewayConsumerInGroupCallable(const RemoveCloudNativeAPIGatewayConsumerInGroupRequest &request)
{
    const auto prom = std::make_shared<std::promise<RemoveCloudNativeAPIGatewayConsumerInGroupOutcome>>();
    RemoveCloudNativeAPIGatewayConsumerInGroupAsync(
    request,
    [prom](
        const CngwClient*,
        const RemoveCloudNativeAPIGatewayConsumerInGroupRequest&,
        RemoveCloudNativeAPIGatewayConsumerInGroupOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::RollbackCloudNativeAPIGatewayMCPToolVersionOutcome CngwClient::RollbackCloudNativeAPIGatewayMCPToolVersion(const RollbackCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    auto outcome = MakeRequest(request, "RollbackCloudNativeAPIGatewayMCPToolVersion");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        RollbackCloudNativeAPIGatewayMCPToolVersionResponse rsp = RollbackCloudNativeAPIGatewayMCPToolVersionResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return RollbackCloudNativeAPIGatewayMCPToolVersionOutcome(rsp);
        else
            return RollbackCloudNativeAPIGatewayMCPToolVersionOutcome(o.GetError());
    }
    else
    {
        return RollbackCloudNativeAPIGatewayMCPToolVersionOutcome(outcome.GetError());
    }
}

void CngwClient::RollbackCloudNativeAPIGatewayMCPToolVersionAsync(const RollbackCloudNativeAPIGatewayMCPToolVersionRequest& request, const RollbackCloudNativeAPIGatewayMCPToolVersionAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const RollbackCloudNativeAPIGatewayMCPToolVersionRequest&;
    using Resp = RollbackCloudNativeAPIGatewayMCPToolVersionResponse;

    DoRequestAsync<Req, Resp>(
        "RollbackCloudNativeAPIGatewayMCPToolVersion", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::RollbackCloudNativeAPIGatewayMCPToolVersionOutcomeCallable CngwClient::RollbackCloudNativeAPIGatewayMCPToolVersionCallable(const RollbackCloudNativeAPIGatewayMCPToolVersionRequest &request)
{
    const auto prom = std::make_shared<std::promise<RollbackCloudNativeAPIGatewayMCPToolVersionOutcome>>();
    RollbackCloudNativeAPIGatewayMCPToolVersionAsync(
    request,
    [prom](
        const CngwClient*,
        const RollbackCloudNativeAPIGatewayMCPToolVersionRequest&,
        RollbackCloudNativeAPIGatewayMCPToolVersionOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::UnbindCloudNativeAPIGatewaySecretKeyOutcome CngwClient::UnbindCloudNativeAPIGatewaySecretKey(const UnbindCloudNativeAPIGatewaySecretKeyRequest &request)
{
    auto outcome = MakeRequest(request, "UnbindCloudNativeAPIGatewaySecretKey");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UnbindCloudNativeAPIGatewaySecretKeyResponse rsp = UnbindCloudNativeAPIGatewaySecretKeyResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UnbindCloudNativeAPIGatewaySecretKeyOutcome(rsp);
        else
            return UnbindCloudNativeAPIGatewaySecretKeyOutcome(o.GetError());
    }
    else
    {
        return UnbindCloudNativeAPIGatewaySecretKeyOutcome(outcome.GetError());
    }
}

void CngwClient::UnbindCloudNativeAPIGatewaySecretKeyAsync(const UnbindCloudNativeAPIGatewaySecretKeyRequest& request, const UnbindCloudNativeAPIGatewaySecretKeyAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UnbindCloudNativeAPIGatewaySecretKeyRequest&;
    using Resp = UnbindCloudNativeAPIGatewaySecretKeyResponse;

    DoRequestAsync<Req, Resp>(
        "UnbindCloudNativeAPIGatewaySecretKey", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::UnbindCloudNativeAPIGatewaySecretKeyOutcomeCallable CngwClient::UnbindCloudNativeAPIGatewaySecretKeyCallable(const UnbindCloudNativeAPIGatewaySecretKeyRequest &request)
{
    const auto prom = std::make_shared<std::promise<UnbindCloudNativeAPIGatewaySecretKeyOutcome>>();
    UnbindCloudNativeAPIGatewaySecretKeyAsync(
    request,
    [prom](
        const CngwClient*,
        const UnbindCloudNativeAPIGatewaySecretKeyRequest&,
        UnbindCloudNativeAPIGatewaySecretKeyOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

CngwClient::UpdateCloudNativeAPIGatewayMCPToolsOutcome CngwClient::UpdateCloudNativeAPIGatewayMCPTools(const UpdateCloudNativeAPIGatewayMCPToolsRequest &request)
{
    auto outcome = MakeRequest(request, "UpdateCloudNativeAPIGatewayMCPTools");
    if (outcome.IsSuccess())
    {
        auto r = outcome.GetResult();
        string payload = string(r.Body(), r.BodySize());
        UpdateCloudNativeAPIGatewayMCPToolsResponse rsp = UpdateCloudNativeAPIGatewayMCPToolsResponse();
        auto o = rsp.Deserialize(payload);
        if (o.IsSuccess())
            return UpdateCloudNativeAPIGatewayMCPToolsOutcome(rsp);
        else
            return UpdateCloudNativeAPIGatewayMCPToolsOutcome(o.GetError());
    }
    else
    {
        return UpdateCloudNativeAPIGatewayMCPToolsOutcome(outcome.GetError());
    }
}

void CngwClient::UpdateCloudNativeAPIGatewayMCPToolsAsync(const UpdateCloudNativeAPIGatewayMCPToolsRequest& request, const UpdateCloudNativeAPIGatewayMCPToolsAsyncHandler& handler, const std::shared_ptr<const AsyncCallerContext>& context)
{
    using Req = const UpdateCloudNativeAPIGatewayMCPToolsRequest&;
    using Resp = UpdateCloudNativeAPIGatewayMCPToolsResponse;

    DoRequestAsync<Req, Resp>(
        "UpdateCloudNativeAPIGatewayMCPTools", request, {{{"Content-Type", "application/json"}}},
        [this, context, handler](Req req, Outcome<Core::Error, Resp> resp)
        {
            handler(this, req, std::move(resp), context);
        });
}

CngwClient::UpdateCloudNativeAPIGatewayMCPToolsOutcomeCallable CngwClient::UpdateCloudNativeAPIGatewayMCPToolsCallable(const UpdateCloudNativeAPIGatewayMCPToolsRequest &request)
{
    const auto prom = std::make_shared<std::promise<UpdateCloudNativeAPIGatewayMCPToolsOutcome>>();
    UpdateCloudNativeAPIGatewayMCPToolsAsync(
    request,
    [prom](
        const CngwClient*,
        const UpdateCloudNativeAPIGatewayMCPToolsRequest&,
        UpdateCloudNativeAPIGatewayMCPToolsOutcome resp,
        const std::shared_ptr<const AsyncCallerContext>&
    )
    {
        prom->set_value(resp);
    });
    return prom->get_future();
}

